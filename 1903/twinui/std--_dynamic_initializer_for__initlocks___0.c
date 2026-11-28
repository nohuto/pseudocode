/*
 * XREFs of std::_dynamic_initializer_for__initlocks___0 @ 0x1800010A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Init_locks@std@@QEAA@XZ @ 0x1800AF1E0 (--0_Init_locks@std@@QEAA@XZ.c)
 */

int std::_dynamic_initializer_for__initlocks___0()
{
  std::_Init_locks::_Init_locks(&std::initlocks_0);
  return atexit((void (__fastcall *)())std::_dynamic_atexit_destructor_for__initlocks___0);
}
