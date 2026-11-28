/*
 * XREFs of McTemplateU0qzqqz @ 0x1801B484C
 * Callers:
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x1801A9D44 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--operator().c)
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1801AC7F0 (-GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_IN.c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801B0090 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqqz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const _GUID *_Arg2,
        const unsigned int _Arg3,
        const unsigned int _Arg4,
        const _GUID *Context)
{
  __int64 v7; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // edx
  const _GUID *v12; // rcx
  bool v13; // zf
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+30h] [rbp-31h] BYREF
  unsigned int v16; // [rsp+C0h] [rbp+5Fh] BYREF

  v16 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v16;
  v7 = -1LL;
  v9 = 10LL;
  if ( _Arg2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)&_Arg2->Data1 + v10) );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  EventData[2].Size = v11;
  EventData[3].Ptr = (unsigned __int64)&_Arg3;
  EventData[2].Reserved = 0;
  EventData[4].Ptr = (unsigned __int64)&_Arg4;
  v12 = Context;
  if ( !_Arg2 )
    _Arg2 = &EventDataCount;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  *(_QWORD *)&EventData[4].Size = 4LL;
  v13 = Context == 0LL;
  if ( Context )
  {
    do
      ++v7;
    while ( *((_WORD *)&Context->Data1 + v7) );
    v9 = (unsigned int)(2 * v7 + 2);
    v13 = Context == 0LL;
  }
  if ( v13 )
    v12 = &EventDataCount;
  EventData[5].Size = v9;
  EventData[5].Ptr = (unsigned __int64)v12;
  EventData[5].Reserved = 0;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, (const _GUID *)v9, 6u, EventData);
}
