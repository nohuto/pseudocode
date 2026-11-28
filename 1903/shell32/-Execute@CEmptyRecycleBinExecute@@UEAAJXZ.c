/*
 * XREFs of ?Execute@CEmptyRecycleBinExecute@@UEAAJXZ @ 0x1802EE430
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800A97D4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1802ED320 (--$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 */

__int64 __fastcall CEmptyRecycleBinExecute::Execute(IUnknown **this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  void *pData; // [rsp+28h] [rbp-20h] BYREF

  v1 = 1;
  if ( !_InterlockedCompareExchange(&g_bPurging, 1, 0) )
  {
    GetWindowFromSite(*(this - 1), (HWND *)&pData);
    SHCreateThread(_BBPurgeAllThread, pData, 0xDu, 0LL);
    v1 = 0;
  }
  v3 = v1;
  Shell32LoggingTelemetry::EmptyRecycleBin<long &>((int *)&v3);
  return v1;
}
