/*
 * XREFs of ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x1801803D8
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180185030 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_NAEAK@GameDVRTraceProvider@@SAXAEAKAEAPEBGAEAPEAXAEA_N330@Z @ 0x18017DE28 (--$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_NAEAK@.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(
        unsigned int notificationType,
        wchar_t *pwszNotificationType,
        void *hWnd,
        bool fIsGame,
        bool fLaunchOverlay,
        bool fSendNotificationToDVR,
        unsigned int dwAppNotificationFlags)
{
  unsigned int v8; // [rsp+38h] [rbp-C8h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+38h] [rbp-C8h]
  bool v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-B8h] BYREF
  void *v15; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v16; // [rsp+58h] [rbp-A8h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+60h] [rbp-A0h] BYREF

  v14 = notificationType;
  v16 = pwszNotificationType;
  v15 = hWnd;
  v13 = fIsGame;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_SendShellNotificationToDVR");
  v8 = v14;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%u ",
    "notificationType",
    v8);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "pwszNotificationType",
    pwszNotificationType);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=0x%I64x ",
    "hWnd",
    v15);
  LODWORD(v9) = v13;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%d ",
    "fIsGame",
    v9);
  LODWORD(v10) = fLaunchOverlay;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%d ",
    "fLaunchOverlay",
    v10);
  LODWORD(v11) = fSendNotificationToDVR;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%d ",
    "fSendNotificationToDVR",
    v11);
  LODWORD(v12) = dwAppNotificationFlags;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%u ",
    "dwAppNotificationFlags",
    v12);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &,unsigned long &>(
    (wil::details::static_lazy<GameDVRTraceProvider> *)&v14,
    (const wchar_t **)&v16,
    &v15,
    &v13,
    &fLaunchOverlay,
    &fSendNotificationToDVR,
    &dwAppNotificationFlags);
}
