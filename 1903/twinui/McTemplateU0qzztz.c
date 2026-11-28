/*
 * XREFs of McTemplateU0qzztz @ 0x1801B5110
 * Callers:
 *     _lambda_a947ac835df95bf8f8391d6d7cee2a26_::operator() @ 0x1801AA26C (_lambda_a947ac835df95bf8f8391d6d7cee2a26_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzztz(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const _GUID *_Arg3,
        const _GUID *_Arg4,
        int Context,
        const _GUID *Descriptor)
{
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // edx
  const _GUID *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r9d
  const _GUID *v14; // rcx
  bool v15; // zf
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+30h] [rbp-31h] BYREF
  unsigned int v18; // [rsp+C0h] [rbp+5Fh] BYREF

  v18 = _Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v18;
  v7 = -1LL;
  v8 = 10LL;
  if ( _Arg3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)&_Arg3->Data1 + v9) );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  EventData[2].Size = v10;
  v11 = _Arg4;
  if ( !_Arg3 )
    _Arg3 = &EventDataCount;
  EventData[2].Reserved = 0;
  EventData[2].Ptr = (unsigned __int64)_Arg3;
  if ( _Arg4 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)&_Arg4->Data1 + v12) );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  EventData[3].Size = v13;
  EventData[4].Ptr = (unsigned __int64)&Context;
  v14 = Descriptor;
  if ( !_Arg4 )
    v11 = &EventDataCount;
  EventData[3].Reserved = 0;
  EventData[3].Ptr = (unsigned __int64)v11;
  *(_QWORD *)&EventData[4].Size = 4LL;
  v15 = Descriptor == 0LL;
  if ( Descriptor )
  {
    do
      ++v7;
    while ( *((_WORD *)&Descriptor->Data1 + v7) );
    v8 = (unsigned int)(2 * v7 + 2);
    v15 = Descriptor == 0LL;
  }
  if ( v15 )
    v14 = &EventDataCount;
  EventData[5].Size = v8;
  EventData[5].Ptr = (unsigned __int64)v14;
  EventData[5].Reserved = 0;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogPerfPingEventProcessingComplete,
           (const _GUID *)v8,
           6u,
           EventData);
}
