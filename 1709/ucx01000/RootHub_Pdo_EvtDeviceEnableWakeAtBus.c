/*
 * XREFs of RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x1C00062F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtDeviceEnableWakeAtBus(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0021118);
  v2 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(v1 + 16) + 1008LL) )
  {
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x44u,
      (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
      *(_QWORD *)(v1 + 16));
    return (unsigned int)-1073741810;
  }
  else
  {
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      0x45u,
      (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
      *(_QWORD *)(v1 + 16));
  }
  return v2;
}
