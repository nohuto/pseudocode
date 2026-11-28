/*
 * XREFs of McTemplateU0qzqqzzq @ 0x1801F907C
 * Callers:
 *     _lambda_5d51d655f062418448b4e00533f9316d_::operator() @ 0x1801EE9D0 (_lambda_5d51d655f062418448b4e00533f9316d_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqqzzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *_Arg3,
        unsigned int Context,
        unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int _Arg6; // [rsp+20h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[8]; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v11; // [rsp+E0h] [rbp+4Fh] BYREF

  v11 = _Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  _Arg6 = 0;
  EventData[1].Ptr = (unsigned __int64)&v11;
  if ( _Arg3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _Arg3[v6] );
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
    _Arg3 = L"NULL";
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
  return McGenEventWriteUM(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogScrollEventProcessingComplete,
           8u,
           EventData);
}
