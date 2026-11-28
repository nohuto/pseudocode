/*
 * XREFs of McTemplateU0qzq @ 0x1801F8E20
 * Callers:
 *     _lambda_c788c0a53ae980b1f4123140a5e9863d_::operator() @ 0x1801EF7A8 (_lambda_c788c0a53ae980b1f4123140a5e9863d_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *Context,
        const unsigned int Descriptor)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v9; // [rsp+90h] [rbp+20h] BYREF

  v9 = _Arg2;
  EventData[1].Ptr = (unsigned __int64)&v9;
  *(_QWORD *)&EventData[1].Size = 4LL;
  if ( Context )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Context[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  EventData[2].Size = v6;
  EventData[2].Reserved = 0;
  if ( !Context )
    Context = L"NULL";
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)Context;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  return McGenEventWriteUM(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogAppVisibilityEventProcessingComplete,
           4u,
           EventData);
}
