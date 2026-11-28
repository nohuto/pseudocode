/*
 * XREFs of UsbDevice_PendEndpointsConfigureDueToControllerReset @ 0x1C0009390
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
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
      (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
      v1);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
           WdfDriverGlobals,
           v1,
           *(_QWORD *)(*(_QWORD *)(a1 + 24) + 312LL));
}
