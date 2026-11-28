/*
 * XREFs of _std::_Uninit_fill_n_InputDialMenuItem___unsigned___int64_InputDialMenuItem_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch$0 @ 0x180258018
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B8CD3 (_CxxThrowException_0.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18025A690 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_fill_n_InputDialMenuItem___unsigned___int64_InputDialMenuItem_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  InputDialMenuItem *i; // rbx

  for ( i = *(InputDialMenuItem **)(a2 + 88);
        i != *(InputDialMenuItem **)(a2 + 64);
        i = (InputDialMenuItem *)((char *)i + 168) )
  {
    InputDialMenuItem::~InputDialMenuItem(i);
  }
  throw;
}
