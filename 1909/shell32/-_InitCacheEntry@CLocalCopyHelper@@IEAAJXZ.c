/*
 * XREFs of ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ @ 0x1802F58EC
 * Callers:
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x1802F3B70 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802F5640 (-_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ @ 0x1802F5960 (-_SetCacheName@CLocalCopyHelper@@IEAAJXZ.c)
 */

__int64 __fastcall CLocalCopyHelper::_InitCacheEntry(CLocalCopyHelper *this)
{
  signed int Error; // edi

  Error = 0;
  if ( !*((_QWORD *)this + 6) )
  {
    Error = CLocalCopyHelper::_SetCacheName(this);
    if ( Error >= 0 && !CreateUrlCacheEntryW(*((LPCWSTR *)this + 6), 0, *((LPCWSTR *)this + 7), (LPWSTR)this + 50, 0) )
    {
      Error = ResultFromKnownLastError();
      LocalFree(*((HLOCAL *)this + 6));
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  return (unsigned int)Error;
}
