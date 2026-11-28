/*
 * XREFs of _UcxControllerSetFailed @ 0x1C000F700
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_Disconnect @ 0x1C0008490 (UsbDevice_Disconnect.c)
 *     StateMachineEngine_EventAdd @ 0x1C00155B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxControllerSetFailed(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0021070);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 1012), 1, 0) )
    return WPP_RECORDER_SF_q(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             4u,
             1u,
             0x27u,
             (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
             a2);
  WPP_RECORDER_SF_q(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    1u,
    0x28u,
    (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
    a2);
  UsbDevice_Disconnect(*(_QWORD *)(*(_QWORD *)(v3 + 344) + 8LL), 0);
  return StateMachineEngine_EventAdd(v3 + 504, 3957588112LL);
}
