/*
 * XREFs of McTemplateU0qzqzzq @ 0x1801F937C
 * Callers:
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::operator() @ 0x1801EFB40 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqzzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *Context,
        unsigned int Descriptor)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  unsigned int _Arg5; // [rsp+20h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[7]; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v10; // [rsp+D0h] [rbp+57h] BYREF

  v10 = _Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  _Arg5 = 0;
  EventData[1].Ptr = (unsigned __int64)&v10;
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
  EventData[4].Ptr = (unsigned __int64)pszStatus;
  if ( !Context )
    Context = L"NULL";
  EventData[5].Ptr = (unsigned __int64)pszStatus;
  EventData[2].Ptr = (unsigned __int64)Context;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[6].Ptr = (unsigned __int64)&_Arg5;
  *(_QWORD *)&EventData[4].Size = 2LL;
  *(_QWORD *)&EventData[5].Size = 2LL;
  *(_QWORD *)&EventData[6].Size = 4LL;
  return McGenEventWriteUM(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogAppResizeEventProcessingComplete,
           7u,
           EventData);
}
