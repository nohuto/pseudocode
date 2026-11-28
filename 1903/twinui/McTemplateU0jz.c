/*
 * XREFs of McTemplateU0jz @ 0x1802C4E7C
 * Callers:
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802C4570 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jz(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *Context,
        const _GUID *Descriptor)
{
  __int64 v4; // rax
  unsigned int v5; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+30h] [rbp-48h] BYREF

  EventData[1].Ptr = (unsigned __int64)Context;
  *(_QWORD *)&EventData[1].Size = 16LL;
  if ( Descriptor )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)&Descriptor->Data1 + v4) );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  EventData[2].Size = v5;
  EventData[2].Reserved = 0;
  if ( !Descriptor )
    Descriptor = &EventDataCount;
  EventData[2].Ptr = (unsigned __int64)Descriptor;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &LockScreenCallBroker_CallTitleChanged,
           Context,
           3u,
           EventData);
}
