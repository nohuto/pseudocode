/*
 * XREFs of RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x1C0006370
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtDeviceEnableWakeAtBus(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // ebx

  v1 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0021118)
                 + 16);
  v2 = *(_BYTE *)(v1 + 1008) != 0 ? 0xC000000E : 0;
  WPP_RECORDER_SF_q(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    *(_BYTE *)(v1 + 1008) != 0 ? 2 : 4,
    3u,
    69 - (*(_BYTE *)(v1 + 1008) != 0),
    (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
    v1);
  return v2;
}
