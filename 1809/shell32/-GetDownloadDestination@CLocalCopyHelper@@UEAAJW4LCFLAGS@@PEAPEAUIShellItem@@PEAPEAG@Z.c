/*
 * XREFs of ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x1802EE900
 * Callers:
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x1802F0048 (-_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationPro.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ @ 0x1802F054C (-_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ.c)
 */

__int64 __fastcall CLocalCopyHelper::GetDownloadDestination(__int64 a1, __int64 a2, _QWORD *a3, LPWSTR *a4)
{
  HRESULT inited; // ebx
  const WCHAR *v8; // rdi
  const WCHAR *FileNameW; // rsi
  void *v10; // rax
  LPWSTR v11; // rcx
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  *a3 = 0LL;
  inited = CLocalCopyHelper::_InitCacheEntry((CLocalCopyHelper *)(a1 - 8));
  if ( inited >= 0 )
  {
    v8 = (const WCHAR *)(a1 + 92);
    FileNameW = PathFindFileNameW(v8);
    inited = -2147418113;
    if ( FileNameW != v8 )
    {
      ppwsz = 0LL;
      inited = SHStrDupW(v8, &ppwsz);
      if ( inited >= 0 )
      {
        inited = -2147418113;
        if ( PathRemoveFileSpecW(ppwsz) )
        {
          inited = SHCreateItemFromParsingName(ppwsz, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
          if ( inited >= 0 )
          {
            inited = SHStrDupW(FileNameW, a4);
            if ( inited >= 0 )
            {
              v10 = ppv;
              ppv = 0LL;
              *a3 = v10;
            }
            SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
          }
        }
      }
      v11 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v11);
    }
  }
  return (unsigned int)inited;
}
