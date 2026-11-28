/*
 * XREFs of McTemplateU0qzqzzq @ 0x1801B4C80
 * Callers:
 *     _lambda_b2a1af4e947398c12839a4e98691898b_::operator() @ 0x1801AA474 (_lambda_b2a1af4e947398c12839a4e98691898b_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqzzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *_Arg2,
        const _GUID *Context,
        unsigned int Descriptor)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  unsigned int _Arg5; // [rsp+30h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[7]; // [rsp+40h] [rbp-49h] BYREF
  int v10; // [rsp+E0h] [rbp+57h] BYREF

  v10 = (int)_Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  _Arg5 = 0;
  EventData[1].Ptr = (unsigned __int64)&v10;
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
  EventData[4].Ptr = (unsigned __int64)pszStatus;
  if ( !Context )
    Context = &EventDataCount;
  EventData[5].Ptr = (unsigned __int64)pszStatus;
  EventData[2].Ptr = (unsigned __int64)Context;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[6].Ptr = (unsigned __int64)&_Arg5;
  *(_QWORD *)&EventData[4].Size = 2LL;
  *(_QWORD *)&EventData[5].Size = 2LL;
  *(_QWORD *)&EventData[6].Size = 4LL;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogAppResizeEventProcessingComplete,
           _Arg2,
           7u,
           EventData);
}
