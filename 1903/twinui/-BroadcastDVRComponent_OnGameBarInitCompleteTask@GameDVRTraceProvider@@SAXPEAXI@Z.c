/*
 * XREFs of ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x18017FD94
 * Callers:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x180183418 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_OnGameBarInitCompleteTask@AEAPEAXAEAI@GameDVRTraceProvider@@SAXAEAPEAXAEAI@Z @ 0x18017DAFC (--$Shell_BroadcastDVRComponent_OnGameBarInitCompleteTask@AEAPEAXAEAI@GameDVRTraceProvider@@SAXAE.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnGameBarInitCompleteTask(
        void *hWnd,
        unsigned int GamePanelPid)
{
  __int64 v2; // [rsp+38h] [rbp-C8h]
  unsigned int v3; // [rsp+40h] [rbp-C0h] BYREF
  void *v4; // [rsp+48h] [rbp-B8h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+50h] [rbp-B0h] BYREF

  v4 = hWnd;
  v3 = GamePanelPid;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_OnGameBarInitCompleteTask");
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=0x%I64x ",
    "hWnd",
    v4);
  LODWORD(v2) = v3;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%u ",
    "GamePanelPid",
    v2);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnGameBarInitCompleteTask<void * &,unsigned int &>(
    (wil::details::static_lazy<GameDVRTraceProvider> *)&v4,
    &v3);
}
