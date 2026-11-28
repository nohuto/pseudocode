/*
 * XREFs of ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z @ 0x18009B91C
 * Callers:
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18009B890 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18003F1AC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18003F540 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_IsGameDVREnabled_Changed(unsigned __int8 a1)
{
  __int64 v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  int v3; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v4; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v6; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v7; // [rsp+858h] [rbp+758h] BYREF
  _BYTE pData[32]; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int8 *v9; // [rsp+880h] [rbp+780h]
  int v10; // [rsp+888h] [rbp+788h]
  int v11; // [rsp+88Ch] [rbp+78Ch]

  v4 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_IsGameDVREnabled_Changed");
  v3 = v4;
  StringCchPrintfExW(v6, v7, &v6, &v7, 0, (wchar_t *)L"%S=%d ", "fGameDVREnabled", v3);
  GameDVR_OutputDebug::OutputString(OutputString);
  v2 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                                                    v1,
                                                    lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v11 = 0;
    v9 = &v4;
    v10 = 1;
    TlgWrite(v2, &unk_1804DC3DC, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
