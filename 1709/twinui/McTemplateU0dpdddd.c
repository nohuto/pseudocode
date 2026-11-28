/*
 * XREFs of McTemplateU0dpdddd @ 0x1802A8DB8
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A87BC (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0dpdddd(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        int _Arg1,
        const void *_Arg2,
        const int _Arg3,
        const int _Arg4,
        const int _Arg5,
        const int Context)
{
  _EVENT_DATA_DESCRIPTOR EventData[7]; // [rsp+20h] [rbp-49h] BYREF
  int v10; // [rsp+C0h] [rbp+57h] BYREF
  const void *v11; // [rsp+C8h] [rbp+5Fh] BYREF

  v11 = _Arg2;
  v10 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v10;
  *(_QWORD *)&EventData[2].Size = 8LL;
  EventData[2].Ptr = (unsigned __int64)&v11;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&_Arg3;
  *(_QWORD *)&EventData[4].Size = 4LL;
  EventData[4].Ptr = (unsigned __int64)&_Arg4;
  EventData[5].Ptr = (unsigned __int64)&_Arg5;
  EventData[6].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[5].Size = 4LL;
  *(_QWORD *)&EventData[6].Size = 4LL;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 7u, EventData);
}
