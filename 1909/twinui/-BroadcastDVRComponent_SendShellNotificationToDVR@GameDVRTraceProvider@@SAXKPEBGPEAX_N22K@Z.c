/*
 * XREFs of ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x18017F104
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180183D70 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800316B0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_NAEAK@GameDVRTraceProvider@@SAXAEAKAEAPEBGAEAPEAXAEA_N330@Z @ 0x18017CB48 (--$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_NAEAK@.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(
        int a1,
        const WCHAR *a2,
        void *a3,
        char a4,
        bool a5,
        bool a6,
        unsigned int a7)
{
  int v8; // [rsp+38h] [rbp-C8h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+38h] [rbp-C8h]
  _BYTE v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  void *v15; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v16; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v18; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v19; // [rsp+868h] [rbp+768h] BYREF

  v14 = a1;
  v16 = a2;
  v15 = a3;
  v13[0] = a4;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_SendShellNotificationToDVR");
  v8 = v14;
  StringCchPrintfExW(v18, v19, &v18, &v19, 0, (wchar_t *)L"%S=%u ", "notificationType", v8);
  StringCchPrintfExW(v18, v19, &v18, &v19, 0, (wchar_t *)L"%S=\"%s\" ", "pwszNotificationType", a2);
  StringCchPrintfExW(v18, v19, &v18, &v19, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v15);
  LODWORD(v9) = v13[0];
  StringCchPrintfExW(v18, v19, &v18, &v19, 0, (wchar_t *)L"%S=%d ", "fIsGame", v9);
  LODWORD(v10) = a5;
  StringCchPrintfExW(v18, v19, &v18, &v19, 0, (wchar_t *)L"%S=%d ", "fLaunchOverlay", v10);
  LODWORD(v11) = a6;
  StringCchPrintfExW(v18, v19, &v18, &v19, 0, (wchar_t *)L"%S=%d ", "fSendNotificationToDVR", v11);
  LODWORD(v12) = a7;
  StringCchPrintfExW(v18, v19, &v18, &v19, 0, (wchar_t *)L"%S=%u ", "dwAppNotificationFlags", v12);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &,unsigned long &>(
    (__int64)&v14,
    &v16,
    (__int64)&v15,
    (__int64)v13,
    (__int64)&a5,
    (__int64)&a6,
    (__int64)&a7);
}
