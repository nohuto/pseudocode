/*
 * XREFs of sub_1801C1554 @ 0x1801C1554
 * Callers:
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801C1554(
        __int64 a1,
        const OLECHAR *a2,
        const OLECHAR *a3,
        __int64 a4,
        int a5,
        __int64 (__fastcall ***a6)(_QWORD, const IID *, __int64))
{
  __int64 result; // rax

  *(_OWORD *)(a1 + 40) = *(_OWORD *)a4;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a4 + 16);
  *(_DWORD *)(a1 + 60) = a5;
  result = 0LL;
  if ( !a2 || (result = sub_1800A8B28(a2, (BSTR *)(a1 + 24)), (int)result >= 0) )
  {
    if ( a3 )
      result = sub_1800A8B28(a3, (BSTR *)(a1 + 32));
    if ( (int)result >= 0 )
      return (**a6)(a6, &stru_1805FABD0, a1 + 64);
  }
  return result;
}
