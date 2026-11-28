/*
 * XREFs of McTemplateU0qzzq @ 0x1801B4F00
 * Callers:
 *     _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::operator() @ 0x1801AA558 (_lambda_b4d07b4bb3e35fdd2824ae1927c7a410_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const _GUID *_Arg3,
        const _GUID *Context,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned int v9; // edx
  const _GUID *v10; // rcx
  bool v11; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v14; // [rsp+B0h] [rbp+67h] BYREF

  v14 = _Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v14;
  v6 = -1LL;
  v7 = 10LL;
  if ( _Arg3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)&_Arg3->Data1 + v8) );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v10 = Context;
  EventData[2].Size = v9;
  EventData[2].Reserved = 0;
  if ( !_Arg3 )
    _Arg3 = &EventDataCount;
  EventData[2].Ptr = (unsigned __int64)_Arg3;
  v11 = Context == 0LL;
  if ( Context )
  {
    do
      ++v6;
    while ( *((_WORD *)&Context->Data1 + v6) );
    v7 = (unsigned int)(2 * v6 + 2);
    v11 = Context == 0LL;
  }
  if ( v11 )
    v10 = &EventDataCount;
  EventData[3].Size = v7;
  EventData[3].Ptr = (unsigned __int64)v10;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  EventData[3].Reserved = 0;
  *(_QWORD *)&EventData[4].Size = 4LL;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogDetailArrowClickEventProcessingComplete,
           (const _GUID *)v7,
           5u,
           EventData);
}
