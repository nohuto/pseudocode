/*
 * XREFs of McTemplateU0jz @ 0x1802D2414
 * Callers:
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802D1B90 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jz(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *Context,
        const wchar_t *Descriptor)
{
  __int64 v4; // rax
  unsigned int v5; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-48h] BYREF

  EventData[1].Ptr = (unsigned __int64)Context;
  *(_QWORD *)&EventData[1].Size = 16LL;
  if ( Descriptor )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Descriptor[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  EventData[2].Size = v5;
  EventData[2].Reserved = 0;
  if ( !Descriptor )
    Descriptor = L"NULL";
  EventData[2].Ptr = (unsigned __int64)Descriptor;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreenCallBroker_CallTitleChanged, 3u, EventData);
}
