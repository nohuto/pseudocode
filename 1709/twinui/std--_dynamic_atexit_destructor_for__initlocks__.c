/*
 * XREFs of std::_dynamic_atexit_destructor_for__initlocks__ @ 0x180115350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void std::_dynamic_atexit_destructor_for__initlocks__()
{
  std::_Init_locks::~_Init_locks(&std::initlocks);
}
