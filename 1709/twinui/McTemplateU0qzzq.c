/*
 * XREFs of McTemplateU0qzzq @ 0x1801F95D0
 * Callers:
 *     _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801EF998 (_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *_Arg3,
        const wchar_t *Context,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+20h] BYREF

  v14 = _Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v14;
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
  EventData[3].Reserved = 0;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[4].Size = 4LL;
  return McGenEventWriteUM(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogDetailArrowClickEventProcessingComplete,
           5u,
           EventData);
}
