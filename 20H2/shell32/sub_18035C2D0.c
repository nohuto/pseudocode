/*
 * XREFs of sub_18035C2D0 @ 0x18035C2D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHQueryRecycleBinW @ 0x1802B9F30 (SHQueryRecycleBinW.c)
 */

__int64 __fastcall sub_18035C2D0(__int64 a1, __int64 *a2, __int64 a3)
{
  HRESULT v6; // eax
  __int64 i64Size; // rdx
  _SHQUERYRBINFO pSHQueryRBInfo; // [rsp+30h] [rbp-28h] BYREF

  if ( !a2 )
    return 2147942487LL;
  pSHQueryRBInfo.cbSize = 24;
  v6 = SHQueryRecycleBinW((LPCWSTR)(a1 + 12), &pSHQueryRBInfo);
  i64Size = 0LL;
  if ( v6 >= 0 )
    i64Size = pSHQueryRBInfo.i64Size;
  *a2 = i64Size;
  if ( a3 )
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 24LL))(a3, i64Size, 1LL);
  return 0LL;
}
