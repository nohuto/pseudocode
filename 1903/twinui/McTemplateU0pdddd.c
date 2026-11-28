/*
 * XREFs of McTemplateU0pdddd @ 0x18029E1C0
 * Callers:
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029CFE0 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029D0B0 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x18029D578 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0pdddd(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        int _Arg2,
        const int _Arg3,
        const int _Arg4,
        const int Context)
{
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+30h] [rbp-31h] BYREF
  const _GUID *v9; // [rsp+C0h] [rbp+5Fh] BYREF
  int v10; // [rsp+C8h] [rbp+67h] BYREF

  v10 = _Arg2;
  v9 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 8LL;
  EventData[1].Ptr = (unsigned __int64)&v9;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&v10;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&_Arg3;
  EventData[4].Ptr = (unsigned __int64)&_Arg4;
  EventData[5].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[4].Size = 4LL;
  *(_QWORD *)&EventData[5].Size = 4LL;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, _Arg1, 6u, EventData);
}
