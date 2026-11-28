/*
 * XREFs of Usbd_BusQueryBusTime @ 0x1C00199E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0013E88 (Controller_GetCurrentFrameNumber.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Usbd_BusQueryBusTime(__int64 a1, int *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  if ( a2 )
  {
    v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       a1,
                       off_1C00240C0)
                   + 24);
    if ( *(_QWORD *)(v4 + 72) )
      return (unsigned int)Controller_GetCurrentFrameNumber(v4, a2);
    else
      return (unsigned int)-1073741637;
  }
  else
  {
    v3 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        3u,
        9u,
        0x10u,
        (__int64)&WPP_3e75639b566d32e1159e6999ccb435a5_Traceguids);
  }
  return v3;
}
