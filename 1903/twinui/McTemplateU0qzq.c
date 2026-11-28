/*
 * XREFs of McTemplateU0qzq @ 0x1801B46D0
 * Callers:
 *     _lambda_ed534218c2542b7f359c782a8e59e963_::operator() @ 0x1801AAA9C (_lambda_ed534218c2542b7f359c782a8e59e963_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const _GUID *Context,
        const unsigned int Descriptor)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v9; // [rsp+A0h] [rbp+20h] BYREF

  v9 = _Arg2;
  EventData[1].Ptr = (unsigned __int64)&v9;
  *(_QWORD *)&EventData[1].Size = 4LL;
  if ( Context )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)&Context->Data1 + v5) );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  EventData[2].Size = v6;
  EventData[2].Reserved = 0;
  if ( !Context )
    Context = &EventDataCount;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)Context;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogAppVisibilityEventProcessingComplete,
           (const _GUID *)4,
           4u,
           EventData);
}
