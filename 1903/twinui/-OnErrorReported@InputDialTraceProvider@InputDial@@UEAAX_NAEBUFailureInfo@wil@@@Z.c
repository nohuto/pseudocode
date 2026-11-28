/*
 * XREFs of ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x180279B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

void __fastcall InputDial::InputDialTraceProvider::OnErrorReported(
        InputDial::InputDialTraceProvider *this,
        bool alreadyReported,
        const wil::FailureInfo *failure)
{
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  unsigned int v6; // r11d
  wil::FailureType type; // ecx
  const wchar_t *pszMessage; // rdx
  unsigned int v9; // r11d
  unsigned int threadId; // ecx
  const char *pszCallContext; // rdx
  unsigned int v12; // r11d
  int contextId; // ecx
  const char *contextName; // rdx
  unsigned int v15; // r11d
  int v16; // ecx
  const char *v17; // rdx
  unsigned int v18; // r11d
  const _TlgProvider_t *v19; // r10
  int fPending; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT hr; // [rsp+34h] [rbp-CCh] BYREF
  wil::FailureType v22; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[17]; // [rsp+60h] [rbp-A0h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &stru_1805D71A0;
    stru_1805D71A0.__vftable = (wil::TraceLoggingProvider_vtbl *)InputDial::InputDialTraceProvider::`vftable';
    qword_1805D71B8 = (_TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((int (__fastcall *)())lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_1805D71A0, qword_1805D71B8);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &stru_1805D71A0);
  }
  if ( **((_DWORD **)Context + 1) > 2u )
  {
    if ( TlgKeywordOn(*((const _TlgProvider_t **)Context + 1), 0x200000000000uLL) )
    {
      pszFile = failure->pszFile;
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v27;
      hr = failure->hr;
      _TlgData[3].Ptr = (unsigned __int64)&hr;
      v27 = 0x1000000LL;
      _TlgData[2].Size = 8;
      _TlgData[3].Size = 4;
      TlgCreateSz(&_TlgData[4], pszFile);
      pszModule = failure->pszModule;
      _TlgData[5].Reserved = 0;
      _TlgData[5].Ptr = (unsigned __int64)&failure->uLineNumber;
      _TlgData[5].Size = v6;
      TlgCreateSz(&_TlgData[6], pszModule);
      type = failure->type;
      pszMessage = failure->pszMessage;
      _TlgData[7].Reserved = 0;
      v22 = type;
      _TlgData[7].Ptr = (unsigned __int64)&v22;
      _TlgData[7].Size = v9;
      TlgCreateWsz(&_TlgData[8], pszMessage);
      threadId = failure->threadId;
      pszCallContext = failure->pszCallContext;
      _TlgData[9].Reserved = 0;
      v23 = threadId;
      _TlgData[9].Ptr = (unsigned __int64)&v23;
      _TlgData[9].Size = v12;
      TlgCreateSz(&_TlgData[10], pszCallContext);
      contextId = failure->callContextOriginating.contextId;
      contextName = failure->callContextOriginating.contextName;
      _TlgData[11].Reserved = 0;
      v24 = contextId;
      _TlgData[11].Ptr = (unsigned __int64)&v24;
      _TlgData[11].Size = v15;
      TlgCreateSz(&_TlgData[12], contextName);
      TlgCreateWsz(&_TlgData[13], failure->callContextOriginating.contextMessage);
      v16 = failure->callContextCurrent.contextId;
      v17 = failure->callContextCurrent.contextName;
      _TlgData[14].Reserved = 0;
      v25 = v16;
      _TlgData[14].Ptr = (unsigned __int64)&v25;
      _TlgData[14].Size = v18;
      TlgCreateSz(&_TlgData[15], v17);
      TlgCreateWsz(&_TlgData[16], failure->callContextCurrent.contextMessage);
      TlgWrite(v19, (char *)&TlgEvent._TlgChannel, 0LL, 0LL, 0x11u, _TlgData);
    }
  }
}
