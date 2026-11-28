/*
 * XREFs of HidpIdleNotificationRequestComplete @ 0x1C0015EB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpIdleNotificationRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      10,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids);
  HIDSM_AddEvent((PVOID)(a3 + 632));
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      11,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids);
  return 3221225494LL;
}
