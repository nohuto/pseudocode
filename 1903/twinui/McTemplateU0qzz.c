/*
 * XREFs of McTemplateU0qzz @ 0x1801B4E18
 * Callers:
 *     _lambda_0134c7b9b1763d341fd534f7e107aee2_::operator() @ 0x1801A8DF0 (_lambda_0134c7b9b1763d341fd534f7e107aee2_--operator().c)
 *     _lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_::operator() @ 0x1801A9B40 (_lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_--operator().c)
 *     _lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::operator() @ 0x1801AA8A8 (_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_--operator().c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const _GUID *_Arg2,
        const _GUID *Context)
{
  __int64 v5; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned int v9; // edx
  const _GUID *v10; // rcx
  bool v11; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+20h] BYREF

  v14 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v14;
  v5 = -1LL;
  v7 = 10LL;
  if ( _Arg2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)&_Arg2->Data1 + v8) );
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
    _Arg2 = &EventDataCount;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  v11 = Context == 0LL;
  if ( Context )
  {
    do
      ++v5;
    while ( *((_WORD *)&Context->Data1 + v5) );
    v7 = (unsigned int)(2 * v5 + 2);
    v11 = Context == 0LL;
  }
  if ( v11 )
    v10 = &EventDataCount;
  EventData[3].Size = v7;
  EventData[3].Ptr = (unsigned __int64)v10;
  EventData[3].Reserved = 0;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, (const _GUID *)v7, 4u, EventData);
}
