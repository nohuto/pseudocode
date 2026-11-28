/*
 * XREFs of McTemplateU0jzz @ 0x1802D24A4
 * Callers:
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802D1CA0 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        const wchar_t *_Arg2,
        const wchar_t *Context)
{
  __int64 v5; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-58h] BYREF

  EventData[1].Ptr = (unsigned __int64)_Arg1;
  v5 = -1LL;
  *(_QWORD *)&EventData[1].Size = 16LL;
  v7 = 10;
  if ( _Arg2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _Arg2[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v10 = Context;
  EventData[2].Size = v9;
  EventData[2].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  v11 = Context == 0LL;
  if ( Context )
  {
    do
      ++v5;
    while ( Context[v5] );
    v7 = 2 * v5 + 2;
    v11 = Context == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  EventData[3].Size = v7;
  EventData[3].Ptr = (unsigned __int64)v10;
  EventData[3].Reserved = 0;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 4u, EventData);
}
