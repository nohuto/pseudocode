/*
 * XREFs of std::_dynamic_atexit_destructor_for__initlocks__ @ 0x1800DE710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void std::_dynamic_atexit_destructor_for__initlocks__()
{
  std::_Init_locks::~_Init_locks(&std::initlocks);
}
