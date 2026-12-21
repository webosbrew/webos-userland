#pragma once

#include <boost/shared_ptr.hpp>
#include <player-factory/player.hpp>

namespace mediapipeline {

class Pipeline;

class AbstractPlayer : public Player {
public:
  boost::shared_ptr<Pipeline> getPipeline() const;
  int setPlaybackRate(float rate, int serverSide, unsigned long long position);
};

}
