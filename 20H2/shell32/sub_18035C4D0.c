/*
 * XREFs of sub_18035C4D0 @ 0x18035C4D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHEmptyRecycleBinW @ 0x1802AA650 (SHEmptyRecycleBinW.c)
 *     SHQueryRecycleBinW @ 0x1802B9F30 (SHQueryRecycleBinW.c)
 */

__int64 __fastcall sub_18035C4D0(__int64 a1, __int64 a2, __int64 a3)
{
  const WCHAR *v3; // rdi
  struct _SHQUERYRBINFO pSHQueryRBInfo; // [rsp+30h] [rbp-28h] BYREF

  v3 = (const WCHAR *)(a1 + 12);
  memset(&pSHQueryRBInfo, 0, sizeof(pSHQueryRBInfo));
  if ( a3 )
  {
    pSHQueryRBInfo.cbSize = 24;
    SHQueryRecycleBinW((LPCWSTR)(a1 + 12), &pSHQueryRBInfo);
  }
  SHEmptyRecycleBinW(0LL, v3, 7u);
  if ( a3 )
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a3 + 32LL))(
      a3,
      pSHQueryRBInfo.i64Size,
      pSHQueryRBInfo.i64Size,
      1LL,
      0LL);
  return 0LL;
}
