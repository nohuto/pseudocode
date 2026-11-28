/*
 * XREFs of sub_180284990 @ 0x180284990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000BD40 @ 0x18000BD40 (sub_18000BD40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180284990(LPCWSTR *a1, LPWSTR *a2)
{
  *a2 = 0LL;
  if ( (int)sub_18000BD40((__int64)(a1 - 2)) < 0 )
    return (*((__int64 (__fastcall **)(LPCWSTR *, LPWSTR *))*a1 + 4))(a1, a2);
  else
    return SHStrDupW(a1[25], a2);
}
