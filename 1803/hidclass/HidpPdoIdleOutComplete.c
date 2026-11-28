/*
 * XREFs of HidpPdoIdleOutComplete @ 0x1C0014110
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

void __fastcall HidpPdoIdleOutComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      17,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 392), 0xFFFFFFFF) == 1 )
    HIDSM_AddEvent((PVOID)(a4 + 632));
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 568), (PVOID)0x50444954, 0x20u);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      18,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
}
