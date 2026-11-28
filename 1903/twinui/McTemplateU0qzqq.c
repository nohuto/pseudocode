/*
 * XREFs of McTemplateU0qzqq @ 0x1801B4784
 * Callers:
 *     _lambda_5d2e106754fd26ca08b1f525aae98c20_::operator() @ 0x1801A9AA4 (_lambda_5d2e106754fd26ca08b1f525aae98c20_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *_Arg2,
        const _GUID *_Arg3,
        unsigned int Context,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+30h] [rbp-19h] BYREF
  int v10; // [rsp+B0h] [rbp+67h] BYREF

  v10 = (int)_Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v10;
  if ( _Arg3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)&_Arg3->Data1 + v6) );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  EventData[2].Size = v7;
  EventData[2].Reserved = 0;
  if ( !_Arg3 )
    _Arg3 = &EventDataCount;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)_Arg3;
  EventData[3].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[4].Size = 4LL;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogLocalLayoutEventProcessingComplete,
           _Arg2,
           5u,
           EventData);
}
