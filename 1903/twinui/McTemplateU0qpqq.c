/*
 * XREFs of McTemplateU0qpqq @ 0x180089D9C
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180086860 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802D7FD0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qpqq(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        const void *_Arg2,
        const unsigned int _Arg3,
        const unsigned int Context)
{
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v8; // [rsp+80h] [rbp+2Fh]
  int v9; // [rsp+B8h] [rbp+67h] BYREF
  const void *v10; // [rsp+C0h] [rbp+6Fh] BYREF

  v10 = _Arg2;
  v9 = (int)_Arg1;
  EventData[2].Ptr = 4LL;
  *(_QWORD *)&EventData[1].Size = &v9;
  EventData[3].Ptr = 8LL;
  *(_QWORD *)&EventData[2].Size = &v10;
  EventData[4].Ptr = 4LL;
  *(_QWORD *)&EventData[3].Size = &_Arg3;
  *(_QWORD *)&EventData[4].Size = &Context;
  v8 = 4LL;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           _Arg0,
           _Arg1,
           5u,
           (_EVENT_DATA_DESCRIPTOR *)&EventData[0].Size);
}
