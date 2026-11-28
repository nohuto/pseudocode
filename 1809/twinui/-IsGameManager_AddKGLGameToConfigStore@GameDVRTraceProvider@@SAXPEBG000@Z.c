/*
 * XREFs of ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z @ 0x18016C3CC
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x18016CAF8 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18003F1AC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$Shell_IsGameManager_AddKGLGameToConfigStore@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG000@Z @ 0x18016AB90 (--$Shell_IsGameManager_AddKGLGameToConfigStore@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@GameDVRTraceProvider.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore(
        const WCHAR *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  LPCWSTR v7; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v8; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v9; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR v10; // [rsp+70h] [rbp-90h] BYREF
  WCHAR OutputString[1024]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v12; // [rsp+880h] [rbp+780h] BYREF
  unsigned __int64 v13; // [rsp+888h] [rbp+788h] BYREF

  v9 = 0LL;
  v10 = a1;
  v8 = a3;
  v7 = a4;
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)OutputString, "IsGameManager_AddKGLGameToConfigStore");
  StringCchPrintfExW(v12, v13, &v12, &v13, 0, (wchar_t *)L"%S=\"%s\" ", "processName", a1, v7);
  StringCchPrintfExW(v12, v13, &v12, &v13, 0, (wchar_t *)L"%S=\"%s\" ", "processArgs", 0LL);
  StringCchPrintfExW(v12, v13, &v12, &v13, 0, (wchar_t *)L"%S=\"%s\" ", "processParentDir", a3);
  StringCchPrintfExW(v12, v13, &v12, &v13, 0, (wchar_t *)L"%S=\"%s\" ", "processWorkingDir", a4);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_IsGameManager_AddKGLGameToConfigStore<unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned short const * &>(
    &v10,
    &v9,
    &v8,
    &v7);
}
