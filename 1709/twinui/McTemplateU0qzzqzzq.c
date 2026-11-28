/*
 * XREFs of McTemplateU0qzzqzzq @ 0x1801F96B0
 * Callers:
 *     _lambda_0b443151e61c74dbec9dfa5208551fe5_::operator() @ 0x1801EE0B4 (_lambda_0b443151e61c74dbec9dfa5208551fe5_--operator().c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801EE824 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::operator() @ 0x1801EF38C (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzqzzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *_Arg3,
        const wchar_t *Context,
        unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  unsigned int _Arg6; // [rsp+20h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[8]; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v15; // [rsp+E0h] [rbp+4Fh] BYREF

  v15 = _Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  _Arg6 = 0;
  EventData[1].Ptr = (unsigned __int64)&v15;
  v6 = -1LL;
  v7 = 10;
  if ( _Arg3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _Arg3[v8] );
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
    _Arg3 = L"NULL";
  EventData[2].Ptr = (unsigned __int64)_Arg3;
  v11 = Context == 0LL;
  if ( Context )
  {
    do
      ++v6;
    while ( Context[v6] );
    v7 = 2 * v6 + 2;
    v11 = Context == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  EventData[3].Size = v7;
  EventData[3].Ptr = (unsigned __int64)v10;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  EventData[5].Ptr = (unsigned __int64)pszStatus;
  EventData[6].Ptr = (unsigned __int64)pszStatus;
  EventData[3].Reserved = 0;
  *(_QWORD *)&EventData[4].Size = 4LL;
  *(_QWORD *)&EventData[5].Size = 2LL;
  *(_QWORD *)&EventData[6].Size = 2LL;
  EventData[7].Ptr = (unsigned __int64)&_Arg6;
  *(_QWORD *)&EventData[7].Size = 4LL;
  return McGenEventWriteUM(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogClickEventProcessingComplete,
           8u,
           EventData);
}
