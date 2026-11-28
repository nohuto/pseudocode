/*
 * XREFs of ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x180116044
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18003810C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x180038DB0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180038EBC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800398A0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$Shell_IsGameManager_KGLUpdated@AEAIAEAHAEAI@GameDVRTraceProvider@@SAXAEAIAEAH0@Z @ 0x180114164 (--$Shell_IsGameManager_KGLUpdated@AEAIAEAHAEAI@GameDVRTraceProvider@@SAXAEAIAEAH0@Z.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_KGLUpdated(int a1, int a2, int a3)
{
  int v3; // [rsp+38h] [rbp-C8h]
  __int64 v4; // [rsp+38h] [rbp-C8h]
  int v5; // [rsp+40h] [rbp-C0h] BYREF
  int v6; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v7[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v9; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v10; // [rsp+868h] [rbp+768h] BYREF

  v6 = a1;
  v5 = a2;
  v7[0] = a3;
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)OutputString, "IsGameManager_KGLUpdated");
  v3 = v6;
  StringCchPrintfExW(v9, v10, &v9, &v10, 0, (wchar_t *)L"%S=%u ", "index", v3);
  LODWORD(v4) = v5;
  StringCchPrintfExW(v9, v10, &v9, &v10, 0, (wchar_t *)L"%S=%d ", "ret", v4);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_IsGameManager_KGLUpdated<unsigned int &,int &,unsigned int &>(
    (__int64)&v6,
    (__int64)&v5,
    (__int64)v7);
}
