/*
 * XREFs of _std::current_exception_::_1_::dtor$1 @ 0x18010A5B8
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception_ptr@std@@QEAA@XZ @ 0x180105A34 (--1exception_ptr@std@@QEAA@XZ.c)
 */

void __fastcall std::current_exception_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::exception_ptr::~exception_ptr(*(std::exception_ptr **)(a2 + 64));
  }
}
