/*
 * XREFs of ?GetSpaceUsed@CRecycleBinCleaner@@UEAAJPEA_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x18035B8C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHQueryRecycleBinW @ 0x1802B9500 (SHQueryRecycleBinW.c)
 */

__int64 __fastcall CRecycleBinCleaner::GetSpaceUsed(
        const WCHAR *this,
        unsigned __int64 *a2,
        struct IEmptyVolumeCacheCallBack *a3)
{
  HRESULT v6; // eax
  __int64 i64Size; // rdx
  _SHQUERYRBINFO pSHQueryRBInfo; // [rsp+30h] [rbp-28h] BYREF

  if ( !a2 )
    return 2147942487LL;
  pSHQueryRBInfo.cbSize = 24;
  v6 = SHQueryRecycleBinW(this + 6, &pSHQueryRBInfo);
  i64Size = 0LL;
  if ( v6 >= 0 )
    i64Size = pSHQueryRBInfo.i64Size;
  *a2 = i64Size;
  if ( a3 )
    ((void (__fastcall *)(struct IEmptyVolumeCacheCallBack *, __int64, __int64))a3->lpVtbl->ScanProgress)(
      a3,
      i64Size,
      1LL);
  return 0LL;
}
