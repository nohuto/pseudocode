/*
 * XREFs of HidpFdoResumeIdleForIo @ 0x1C0019F54
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0013380 (HidpAsynchronousCallCompletion.c)
 *     HidpGetDeviceString @ 0x1C0015DAC (HidpGetDeviceString.c)
 *     HidpIrpMajorWrite @ 0x1C0018F34 (HidpIrpMajorWrite.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x1C0015BE0 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoResumeIdleForIo(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  char v5; // di
  KIRQL v6; // al
  int v7; // r8d
  int v8; // r9d
  int v9; // edx
  KIRQL v10; // r14
  int v11; // edx

  v2 = (KSPIN_LOCK *)(a1 + 312);
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  v9 = *(_DWORD *)(a1 + 1772);
  v10 = v6;
  if ( v9 <= 0 )
  {
    HidpDbgBreak("Invalid InFlightIoCount", v9, v7, v8);
    v9 = *(_DWORD *)(a1 + 1772);
  }
  v11 = v9 - 1;
  *(_DWORD *)(a1 + 1772) = v11;
  if ( !v11 && *(_BYTE *)(a1 + 1652) )
  {
    *(_BYTE *)(a1 + 1652) = 0;
    v5 = 1;
  }
  KeReleaseSpinLock(v2, v10);
  if ( v5 )
    HIDSM_AddEvent((char *)(a1 + 632), 2022);
  return HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, a2);
}
