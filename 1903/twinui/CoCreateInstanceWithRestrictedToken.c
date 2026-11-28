/*
 * XREFs of CoCreateInstanceWithRestrictedToken @ 0x1804172A4
 * Callers:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180410BAC (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     CloseHandle_0 @ 0x1800AEC29 (CloseHandle_0.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180417100 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     _CreateInstanceInProcess @ 0x180417310 (_CreateInstanceInProcess.c)
 */

__int64 __fastcall CoCreateInstanceWithRestrictedToken(_GUID *ppv, _GUID *clsid, void **riid)
{
  int inited; // ebx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  void *hEventWait; // [rsp+40h] [rbp+8h] BYREF
  void *hProcess; // [rsp+48h] [rbp+10h] BYREF

  hProcess = clsid;
  hEventWait = ppv;
  *riid = 0LL;
  inited = _InitRestrictedProcess(&hProcess, &hEventWait);
  if ( inited >= 0 )
  {
    inited = CreateInstanceInProcess(hProcess, hEventWait, v5, v6, riid);
    CloseHandle_0(hProcess);
    CloseHandle_0(hEventWait);
  }
  return (unsigned int)inited;
}
