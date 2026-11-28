/*
 * XREFs of McTemplateU0qzqzz @ 0x1801B4B50
 * Callers:
 *     _lambda_264860971b8c8a889ab2dd090826815a_::operator() @ 0x1801A940C (_lambda_264860971b8c8a889ab2dd090826815a_--operator().c)
 *     _lambda_433eb80dbb851135063d3c356e4c817c_::operator() @ 0x1801A979C (_lambda_433eb80dbb851135063d3c356e4c817c_--operator().c)
 *     _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::operator() @ 0x1801A9C30 (_lambda_6eb648f0e647b5f23de484b70bd3c3e1_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const _GUID *_Arg2,
        const unsigned int _Arg3,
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
  bool v16; // zf
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+30h] [rbp-31h] BYREF
  unsigned int v19; // [rsp+C0h] [rbp+5Fh] BYREF

  v19 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v19;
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
  v12 = _Arg4;
  if ( !_Arg2 )
    _Arg2 = &EventDataCount;
  EventData[2].Reserved = 0;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  *(_QWORD *)&EventData[3].Size = 4LL;
  if ( _Arg4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)&_Arg4->Data1 + v13) );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  EventData[4].Size = v14;
  EventData[4].Reserved = 0;
  if ( !_Arg4 )
    v12 = &EventDataCount;
  EventData[4].Ptr = (unsigned __int64)v12;
  v15 = Context;
  v16 = Context == 0LL;
  if ( Context )
  {
    do
      ++v7;
    while ( *((_WORD *)&Context->Data1 + v7) );
    v9 = (unsigned int)(2 * v7 + 2);
    v16 = Context == 0LL;
  }
  if ( v16 )
    v15 = &EventDataCount;
  EventData[5].Size = v9;
  EventData[5].Ptr = (unsigned __int64)v15;
  EventData[5].Reserved = 0;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, (const _GUID *)v9, 6u, EventData);
}
