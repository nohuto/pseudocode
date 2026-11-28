/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x180011CE8
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180012300 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18003F1AC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18003F540 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(int a1, const WCHAR *a2, int a3)
{
  __int64 v4; // rcx
  int v5; // r11d
  __int64 v6; // r10
  REGHANDLE v7; // rcx
  int v8; // [rsp+30h] [rbp-D0h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v14; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v15; // [rsp+868h] [rbp+768h] BYREF
  unsigned __int16 *UserData; // [rsp+870h] [rbp+770h] BYREF
  int v17; // [rsp+878h] [rbp+778h]
  int v18; // [rsp+87Ch] [rbp+77Ch]
  void *v19; // [rsp+880h] [rbp+780h]
  int v20; // [rsp+888h] [rbp+788h]
  int v21; // [rsp+88Ch] [rbp+78Ch]
  int *v22; // [rsp+890h] [rbp+790h]
  int v23; // [rsp+898h] [rbp+798h]
  int v24; // [rsp+89Ch] [rbp+79Ch]
  _BYTE v25[16]; // [rsp+8A0h] [rbp+7A0h] BYREF
  int *v26; // [rsp+8B0h] [rbp+7B0h]
  int v27; // [rsp+8B8h] [rbp+7B8h]
  int v28; // [rsp+8BCh] [rbp+7BCh]

  v10 = a1;
  v11 = a3;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "IsGameManager_UpdateGameConfigStoreFromKGL");
  v8 = v10;
  StringCchPrintfExW(v14, v15, &v14, &v15, 0, (wchar_t *)L"hr=0x%08X ", v8);
  StringCchPrintfExW(v14, v15, &v14, &v15, 0, (wchar_t *)L"%S=\"%s\" ", "Identifier", a2);
  LODWORD(v9) = v11;
  StringCchPrintfExW(v14, v15, &v14, &v15, 0, (wchar_t *)L"%S=%u ", "Revision", v9);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **(_DWORD **)(wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v4,
                       lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    v24 = 0;
    v22 = &v10;
    v23 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, a2);
    v28 = 0;
    v26 = &v11;
    v27 = v5;
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v6 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804DCE48 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v7 = *(_QWORD *)(v6 + 32);
    v17 = *UserData;
    v19 = &unk_1804DCE53;
    v18 = 2;
    v20 = 79;
    v21 = 1;
    EventWriteTransfer(v7, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
