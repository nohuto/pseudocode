/*
 * XREFs of ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x180285D80
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvider@InputDial@@P6AXXZ@Z @ 0x18004F9DC (-get@-$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvid.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall InputDial::InputDialTraceProvider::OnErrorReported(
        InputDial::InputDialTraceProvider *this,
        bool alreadyReported,
        const wil::FailureInfo *failure)
{
  InputDial::InputDialTraceProvider *v4; // rax
  HRESULT hr; // eax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  unsigned int v8; // r11d
  wil::FailureType type; // ecx
  const wchar_t *pszMessage; // rdx
  unsigned int v11; // r11d
  unsigned int threadId; // ecx
  const char *pszCallContext; // rdx
  unsigned int v14; // r11d
  int contextId; // ecx
  const char *contextName; // rdx
  unsigned int v17; // r11d
  int v18; // ecx
  const char *v19; // rdx
  unsigned int v20; // r11d
  const _TlgProvider_t *v21; // r10
  HRESULT v22; // [rsp+30h] [rbp-D0h] BYREF
  wil::FailureType v23; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[16]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = wil::details::static_lazy<InputDial::InputDialTraceProvider>::get(
         (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)this,
         (void (__fastcall *)())lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
  if ( v4->m_providerHandle->LevelPlus1 > 2 )
  {
    if ( TlgKeywordOn(v4->m_providerHandle, 0x200000000000uLL) )
    {
      hr = failure->hr;
      pszFile = failure->pszFile;
      _TlgData[2].Reserved = 0;
      v22 = hr;
      _TlgData[2].Ptr = (unsigned __int64)&v22;
      _TlgData[2].Size = 4;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = failure->pszModule;
      _TlgData[4].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&failure->uLineNumber;
      _TlgData[4].Size = v8;
      TlgCreateSz(&_TlgData[5], pszModule);
      type = failure->type;
      pszMessage = failure->pszMessage;
      _TlgData[6].Reserved = 0;
      v23 = type;
      _TlgData[6].Ptr = (unsigned __int64)&v23;
      _TlgData[6].Size = v11;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      threadId = failure->threadId;
      pszCallContext = failure->pszCallContext;
      _TlgData[8].Reserved = 0;
      v24 = threadId;
      _TlgData[8].Ptr = (unsigned __int64)&v24;
      _TlgData[8].Size = v14;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextId = failure->callContextOriginating.contextId;
      contextName = failure->callContextOriginating.contextName;
      _TlgData[10].Reserved = 0;
      v25 = contextId;
      _TlgData[10].Ptr = (unsigned __int64)&v25;
      _TlgData[10].Size = v17;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], failure->callContextOriginating.contextMessage);
      v18 = failure->callContextCurrent.contextId;
      v19 = failure->callContextCurrent.contextName;
      _TlgData[13].Reserved = 0;
      v26 = v18;
      _TlgData[13].Ptr = (unsigned __int64)&v26;
      _TlgData[13].Size = v20;
      TlgCreateSz(&_TlgData[14], v19);
      TlgCreateWsz(&_TlgData[15], failure->callContextCurrent.contextMessage);
      TlgWrite(
        v21,
        (char *)&`InputDial::InputDialTraceProvider::OnErrorReported'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        0x10u,
        _TlgData);
    }
  }
}
