/*
 * XREFs of HidpPdoIdleOutComplete @ 0x1C000B590
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpPdoIdleOutComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      17,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 392), 0xFFFFFFFF) == 1 )
    HIDSM_AddEvent((char *)(a4 + 632), 2018);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 568), (PVOID)0x50444954, 0x20u);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      18,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
}
