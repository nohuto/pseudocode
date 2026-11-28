/*
 * XREFs of HidpPdoPowerUpPoCompletion @ 0x1C0014640
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0015DCC (HidpFdoUpdatePdosInStableState.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

void __fastcall HidpPdoPowerUpPoCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      9,
      15,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 392), 0xFFFFFFFF) == 1 )
  {
    LOBYTE(a2) = 1;
    HidpFdoUpdatePdosInStableState(a4, a2);
    HIDSM_AddEvent((PVOID)(a4 + 632));
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 568), (PVOID)0x50444954, 0x20u);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      9,
      16,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
}
