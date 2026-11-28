/*
 * XREFs of ??$Shell_IsGameManager_AddKGLGameToConfigStore@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG000@Z @ 0x180185AC4
 * Callers:
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z @ 0x180187730 (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall GameDVRTraceProvider::Shell_IsGameManager_AddKGLGameToConfigStore<unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3,
        LPCWSTR *a4)
{
  TraceLoggingHProvider *v8; // rax
  TraceLoggingHProvider v9; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-48h] BYREF

  v8 = (TraceLoggingHProvider *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                                  (__int64)a1,
                                  (void (__cdecl *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v8[1] > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(v8[1], 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *a4);
      LOBYTE(v8) = TlgWrite(v9, &unk_1804FAD3E, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
