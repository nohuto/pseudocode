/*
 * XREFs of McTemplateU0qzqq @ 0x1801F8EC0
 * Callers:
 *     _lambda_956f90b7fdfb440c9ea5585b648fdc01_::operator() @ 0x1801EF180 (_lambda_956f90b7fdfb440c9ea5585b648fdc01_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *_Arg3,
        unsigned int Context,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v10; // [rsp+A0h] [rbp+20h] BYREF

  v10 = _Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v10;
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
  if ( !_Arg3 )
    _Arg3 = L"NULL";
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)_Arg3;
  EventData[3].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[4].Size = 4LL;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  return McGenEventWriteUM(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogLocalLayoutEventProcessingComplete,
           5u,
           EventData);
}
