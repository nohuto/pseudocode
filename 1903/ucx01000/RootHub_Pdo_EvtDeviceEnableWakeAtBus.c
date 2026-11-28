/*
 * XREFs of RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x1C0006CB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtDeviceEnableWakeAtBus(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx

  v1 = 0;
  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00240E8)
                 + 16);
  if ( *(_BYTE *)(v2 + 1008) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        0x44u,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        v2);
    return (unsigned int)-1073741810;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      0x45u,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v2);
  }
  return v1;
}
