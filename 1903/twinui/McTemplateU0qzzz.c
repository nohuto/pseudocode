/*
 * XREFs of McTemplateU0qzzz @ 0x1801B5234
 * Callers:
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::operator() @ 0x1801AA160 (_lambda_a3f689a289e3b6ade74475f61531aefa_--operator().c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801BFE3C (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const _GUID *_Arg2,
        const _GUID *_Arg3,
        const _GUID *Context)
{
  __int64 v6; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // edx
  const _GUID *v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r9d
  const _GUID *v14; // rcx
  bool v15; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v18; // [rsp+B0h] [rbp+67h] BYREF

  v18 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v18;
  v6 = -1LL;
  v8 = 10LL;
  if ( _Arg2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)&_Arg2->Data1 + v9) );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v11 = _Arg3;
  EventData[2].Size = v10;
  EventData[2].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = &EventDataCount;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  if ( _Arg3 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)&_Arg3->Data1 + v12) );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  EventData[3].Size = v13;
  EventData[3].Reserved = 0;
  if ( !_Arg3 )
    v11 = &EventDataCount;
  EventData[3].Ptr = (unsigned __int64)v11;
  v14 = Context;
  v15 = Context == 0LL;
  if ( Context )
  {
    do
      ++v6;
    while ( *((_WORD *)&Context->Data1 + v6) );
    v8 = (unsigned int)(2 * v6 + 2);
    v15 = Context == 0LL;
  }
  if ( v15 )
    v14 = &EventDataCount;
  EventData[4].Size = v8;
  EventData[4].Ptr = (unsigned __int64)v14;
  EventData[4].Reserved = 0;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, (const _GUID *)v8, 5u, EventData);
}
