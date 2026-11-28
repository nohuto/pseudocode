/*
 * XREFs of _std::_Uninit_fill_n_InputDialMenuItem_____ptr64_unsigned___int64_InputDialMenuItem_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch$2 @ 0x1801FE417
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1801F083C (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_fill_n_InputDialMenuItem_____ptr64_unsigned___int64_InputDialMenuItem_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 104); i != *(void ***)(a2 + 80); i += 21 )
    InputDialMenuItem::~InputDialMenuItem(i);
  throw;
}
