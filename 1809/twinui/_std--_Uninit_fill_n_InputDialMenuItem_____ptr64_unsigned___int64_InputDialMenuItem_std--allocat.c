/*
 * XREFs of _std::_Uninit_fill_n_InputDialMenuItem_____ptr64_unsigned___int64_InputDialMenuItem_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch$0 @ 0x18026F5BB
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180262AA8 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_fill_n_InputDialMenuItem_____ptr64_unsigned___int64_InputDialMenuItem_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 88); i != *(void ***)(a2 + 64); i += 21 )
    InputDialMenuItem::~InputDialMenuItem(i);
  throw;
}
