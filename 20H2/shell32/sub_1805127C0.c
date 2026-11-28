/*
 * XREFs of sub_1805127C0 @ 0x1805127C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805127C0(__int64 a1, __int64 a2, int a3, __int64 a4, PSTR pszDst, unsigned int cchBuf)
{
  if ( a2 != *(_DWORD *)(a1 + 136) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 40LL))(*(_QWORD *)(a1 + 80), a2);
  if ( a3 == 1 )
    return SHUnicodeToAnsi(*(PCWSTR *)(a1 + 160), pszDst, cchBuf) == 0 ? 0x80004005 : 0;
  if ( a3 == 5 )
    return sub_180055790(pszDst, cchBuf, *(_QWORD *)(a1 + 160));
  else
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 40LL))(*(_QWORD *)(a1 + 80), a2);
}
