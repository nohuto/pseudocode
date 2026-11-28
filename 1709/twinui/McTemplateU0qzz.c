/*
 * XREFs of McTemplateU0qzz @ 0x1801F94F8
 * Callers:
 *     _lambda_5fdd8297a5cc6e2813a516e8f26385bf_::operator() @ 0x1801EEAC8 (_lambda_5fdd8297a5cc6e2813a516e8f26385bf_--operator().c)
 *     _lambda_848ea8287a31417ae83a698c9ce7710f_::operator() @ 0x1801EF0A0 (_lambda_848ea8287a31417ae83a698c9ce7710f_--operator().c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x1801EFEF0 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--operator().c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const wchar_t *Context)
{
  __int64 v5; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+20h] BYREF

  v14 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v14;
  v5 = -1LL;
  v7 = 10;
  if ( _Arg2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _Arg2[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v10 = Context;
  EventData[2].Size = v9;
  EventData[2].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  v11 = Context == 0LL;
  if ( Context )
  {
    do
      ++v5;
    while ( Context[v5] );
    v7 = 2 * v5 + 2;
    v11 = Context == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  EventData[3].Size = v7;
  EventData[3].Ptr = (unsigned __int64)v10;
  EventData[3].Reserved = 0;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 4u, EventData);
}
