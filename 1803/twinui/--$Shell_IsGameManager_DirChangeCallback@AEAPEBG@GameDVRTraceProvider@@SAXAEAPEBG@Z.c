/*
 * XREFs of ??$Shell_IsGameManager_DirChangeCallback@AEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG@Z @ 0x180038C9C
 * Callers:
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x180038BF0 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

ULONG __fastcall GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>(LPCWSTR *a1)
{
  ULONG result; // eax
  __int64 v3; // r10
  REGHANDLE v4; // rcx
  void *v5; // r8
  BOOL fPending; // [rsp+30h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp+17h] BYREF
  int v10; // [rsp+58h] [rbp+1Fh]
  int v11; // [rsp+5Ch] [rbp+23h]
  void *v12; // [rsp+60h] [rbp+27h]
  int v13; // [rsp+68h] [rbp+2Fh]
  int v14; // [rsp+6Ch] [rbp+33h]
  _BYTE v15[16]; // [rsp+70h] [rbp+37h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v5);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  result = (unsigned int)Context;
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *a1);
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180485C87 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v4 = *(_QWORD *)(v3 + 32);
    v10 = *UserData;
    v12 = &unk_180485C92;
    v11 = 2;
    v13 = 54;
    v14 = 1;
    return EventWriteTransfer(v4, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return result;
}
