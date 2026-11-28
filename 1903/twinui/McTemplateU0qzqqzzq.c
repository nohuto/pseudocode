/*
 * XREFs of McTemplateU0qzqqzzq @ 0x1801B4958
 * Callers:
 *     _lambda_223376905fee3492e169783821019ee3_::operator() @ 0x1801A9310 (_lambda_223376905fee3492e169783821019ee3_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqqzzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *_Arg2,
        const _GUID *_Arg3,
        unsigned int Context,
        unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int _Arg6; // [rsp+30h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[8]; // [rsp+40h] [rbp-61h] BYREF
  int v11; // [rsp+F0h] [rbp+4Fh] BYREF

  v11 = (int)_Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  _Arg6 = 0;
  EventData[1].Ptr = (unsigned __int64)&v11;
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
  EventData[5].Ptr = (unsigned __int64)pszStatus;
  if ( !_Arg3 )
    _Arg3 = &EventDataCount;
  EventData[6].Ptr = (unsigned __int64)pszStatus;
  EventData[2].Ptr = (unsigned __int64)_Arg3;
  EventData[3].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[4].Size = 4LL;
  EventData[7].Ptr = (unsigned __int64)&_Arg6;
  *(_QWORD *)&EventData[5].Size = 2LL;
  *(_QWORD *)&EventData[6].Size = 2LL;
  *(_QWORD *)&EventData[7].Size = 4LL;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogScrollEventProcessingComplete,
           _Arg2,
           8u,
           EventData);
}
