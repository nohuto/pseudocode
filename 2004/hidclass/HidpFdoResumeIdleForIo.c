/*
 * XREFs of HidpFdoResumeIdleForIo @ 0x1C000F7D0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0015410 (HidpAsynchronousCallCompletion.c)
 *     HidpGetDeviceString @ 0x1C0018134 (HidpGetDeviceString.c)
 *     HidpIrpMajorWrite @ 0x1C001B354 (HidpIrpMajorWrite.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x1C0017B2C (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoResumeIdleForIo(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  char v5; // di
  KIRQL v6; // al
  int v7; // edx
  KIRQL v8; // r14
  int v9; // edx

  v2 = (KSPIN_LOCK *)(a1 + 384);
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  v7 = *(_DWORD *)(a1 + 1844);
  v8 = v6;
  if ( v7 <= 0 )
  {
    HidpDbgBreak("Invalid InFlightIoCount");
    v7 = *(_DWORD *)(a1 + 1844);
  }
  v9 = v7 - 1;
  *(_DWORD *)(a1 + 1844) = v9;
  if ( !v9 && *(_BYTE *)(a1 + 1724) )
  {
    *(_BYTE *)(a1 + 1724) = 0;
    v5 = 1;
  }
  KeReleaseSpinLock(v2, v8);
  if ( v5 )
    HIDSM_AddEvent((char *)(a1 + 704), 2022);
  return HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, a2);
}
