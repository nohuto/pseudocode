/*
 * XREFs of McTemplateU0jqq @ 0x1802C4E04
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802C42A0 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jqq(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        unsigned int _Arg2,
        const unsigned int Context)
{
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v7; // [rsp+A8h] [rbp+28h] BYREF

  v7 = _Arg2;
  EventData[1].Ptr = (unsigned __int64)_Arg1;
  *(_QWORD *)&EventData[1].Size = 16LL;
  EventData[2].Ptr = (unsigned __int64)&v7;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, _Arg1, 4u, EventData);
}
