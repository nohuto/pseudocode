/*
 * XREFs of McTemplateU0qzzzz @ 0x180179ED4
 * Callers:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801783F4 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const _GUID *_Arg2,
        const _GUID *_Arg3,
        const _GUID *_Arg4,
        const _GUID *Context)
{
  __int64 v7; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // edx
  const _GUID *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // r9d
  const _GUID *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // r9d
  const _GUID *v18; // rcx
  bool v19; // zf
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+30h] [rbp-31h] BYREF
  unsigned int v22; // [rsp+C0h] [rbp+5Fh] BYREF

  v22 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v22;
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
  v12 = _Arg3;
  EventData[2].Size = v11;
  EventData[2].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = &EventDataCount;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  if ( _Arg3 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)&_Arg3->Data1 + v13) );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  EventData[3].Size = v14;
  EventData[3].Reserved = 0;
  if ( !_Arg3 )
    v12 = &EventDataCount;
  EventData[3].Ptr = (unsigned __int64)v12;
  v15 = _Arg4;
  if ( _Arg4 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( *((_WORD *)&_Arg4->Data1 + v16) );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v17 = 10;
  }
  EventData[4].Size = v17;
  EventData[4].Reserved = 0;
  if ( !_Arg4 )
    v15 = &EventDataCount;
  EventData[4].Ptr = (unsigned __int64)v15;
  v18 = Context;
  v19 = Context == 0LL;
  if ( Context )
  {
    do
      ++v7;
    while ( *((_WORD *)&Context->Data1 + v7) );
    v9 = (unsigned int)(2 * v7 + 2);
    v19 = Context == 0LL;
  }
  if ( v19 )
    v18 = &EventDataCount;
  EventData[5].Size = v9;
  EventData[5].Ptr = (unsigned __int64)v18;
  EventData[5].Reserved = 0;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, (const _GUID *)v9, 6u, EventData);
}
