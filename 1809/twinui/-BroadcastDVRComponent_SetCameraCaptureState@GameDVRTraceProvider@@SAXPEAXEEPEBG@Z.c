/*
 * XREFs of ?BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x180164340
 * Callers:
 *     _lambda_eca6a9028bfb1e70f9ffaa5858947bbf_::operator() @ 0x180163330 (_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_--operator().c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18003F1AC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_SetCameraCaptureState@AEAPEAXAEAEAEAEAEAPEBG@GameDVRTraceProvider@@SAXAEAPEAXAEAE1AEAPEBG@Z @ 0x180161EB8 (--$Shell_BroadcastDVRComponent_SetCameraCaptureState@AEAPEAXAEAEAEAEAEAPEBG@GameDVRTraceProvider.c)
 *     ?PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z @ 0x18016AA68 (-PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_SetCameraCaptureState(
        void *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        const WCHAR *a4)
{
  unsigned __int8 v5[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v6[8]; // [rsp+48h] [rbp-B8h] BYREF
  void *v7; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v8; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v10; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v11; // [rsp+868h] [rbp+768h] BYREF

  v7 = a1;
  v6[0] = a2;
  v8 = a4;
  v5[0] = a3;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_SetCameraCaptureState");
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v7);
  GameDVR_OutputDebug::PrintType((GameDVR_OutputDebug *)OutputString, "fBroadcastMode", v6[0]);
  GameDVR_OutputDebug::PrintType((GameDVR_OutputDebug *)OutputString, "fCameraEnabled", v5[0]);
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"%S=\"%s\" ", "result", a4);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_SetCameraCaptureState<void * &,unsigned char &,unsigned char &,unsigned short const * &>(
    (__int64)&v7,
    (__int64)v6,
    (__int64)v5,
    &v8);
}
