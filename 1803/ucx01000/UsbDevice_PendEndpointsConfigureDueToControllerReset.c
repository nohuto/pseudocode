/*
 * XREFs of UsbDevice_PendEndpointsConfigureDueToControllerReset @ 0x1C00093B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_PendEndpointsConfigureDueToControllerReset(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 384);
  *(_QWORD *)(a1 + 384) = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x1Au,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      v1);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
           WdfDriverGlobals,
           v1,
           *(_QWORD *)(*(_QWORD *)(a1 + 24) + 312LL));
}
