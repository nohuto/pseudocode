/*
 * XREFs of ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18009AE5C
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18002B4E0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

TLG_STATUS __fastcall ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
        __int64 a1,
        __int64 a2,
        const WCHAR **a3)
{
  void *v6; // r8
  TLG_STATUS result; // eax
  const WCHAR *v8; // rdx
  TraceLoggingHProvider v9; // r10
  BOOL fPending; // [rsp+30h] [rbp-29h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+6Ch] [rbp+13h]
  __int64 v16; // [rsp+70h] [rbp+17h]
  int v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+7Ch] [rbp+23h]
  _BYTE v19[16]; // [rsp+80h] [rbp+27h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = qword_18055A850;
    qword_18055A850[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055A868 = (struct _TlgProvider_t *)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A850, qword_18055A868, v6);
    InitOnceComplete(&`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper, 0, qword_18055A850);
  }
  result = (int)Context;
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    v15 = 0;
    v18 = 0;
    v8 = *a3;
    v14 = 4;
    v17 = 4;
    v13 = a1;
    v16 = a2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v8);
    return TlgWrite(v9, &unk_18048210A, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
