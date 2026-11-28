/*
 * XREFs of Usbd_BusQueryBusTimeEx @ 0x1C0016F70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Usbd_BusQueryBusTimeEx(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v4; // r9

  v2 = 0;
  if ( !a2 )
  {
    v2 = -1073741811;
    v4 = 17;
LABEL_6:
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      3u,
      9u,
      v4,
      (__int64)&WPP_06fcfb83f4423767b8a605336f44ddb2_Traceguids);
    return v2;
  }
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00210F0)
                 + 260) <= 1u )
  {
    v2 = -1073741637;
    v4 = 18;
    goto LABEL_6;
  }
  *a2 = 0;
  return v2;
}
