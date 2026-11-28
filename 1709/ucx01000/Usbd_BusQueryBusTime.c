/*
 * XREFs of Usbd_BusQueryBusTime @ 0x1C0016EE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0011828 (Controller_GetCurrentFrameNumber.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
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
                       off_1C00210F0)
                   + 24);
    if ( *(_QWORD *)(v4 + 72) )
      return (unsigned int)Controller_GetCurrentFrameNumber(v4, a2);
    else
      return (unsigned int)-1073741637;
  }
  else
  {
    v3 = -1073741811;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      3u,
      9u,
      0x10u,
      (__int64)&WPP_06fcfb83f4423767b8a605336f44ddb2_Traceguids);
  }
  return v3;
}
