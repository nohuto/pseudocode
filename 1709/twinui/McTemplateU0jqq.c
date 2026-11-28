/*
 * XREFs of McTemplateU0jqq @ 0x1802D23AC
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802D1900 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jqq(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        unsigned int _Arg2,
        const unsigned int Context)
{
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v7; // [rsp+98h] [rbp+28h] BYREF

  v7 = _Arg2;
  EventData[1].Ptr = (unsigned __int64)_Arg1;
  EventData[2].Ptr = (unsigned __int64)&v7;
  *(_QWORD *)&EventData[1].Size = 16LL;
  EventData[3].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[2].Size = 4LL;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 4u, EventData);
}
