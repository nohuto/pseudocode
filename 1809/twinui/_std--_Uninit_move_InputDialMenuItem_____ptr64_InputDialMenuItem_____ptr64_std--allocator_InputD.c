/*
 * XREFs of _std::_Uninit_move_InputDialMenuItem_____ptr64_InputDialMenuItem_____ptr64_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch$0 @ 0x1802625C1
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180262AA8 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_InputDialMenuItem_____ptr64_InputDialMenuItem_____ptr64_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  InputDialMenuItem *i; // rbx

  for ( i = *(InputDialMenuItem **)(a2 + 88);
        i != *(InputDialMenuItem **)(a2 + 80);
        i = (InputDialMenuItem *)((char *)i + 168) )
  {
    InputDialMenuItem::~InputDialMenuItem(i);
  }
  throw;
}
