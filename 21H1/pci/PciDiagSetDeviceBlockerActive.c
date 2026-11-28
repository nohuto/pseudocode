/*
 * XREFs of PciDiagSetDeviceBlockerActive @ 0x1C0004128
 * Callers:
 *     PciPowerUpDevice @ 0x1C00027F4 (PciPowerUpDevice.c)
 *     PciPowerDownDevice @ 0x1C0004248 (PciPowerDownDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     SleepstudyHelperBlockerActiveReference @ 0x1C0026FA0 (SleepstudyHelperBlockerActiveReference.c)
 */

void __fastcall PciDiagSetDeviceBlockerActive(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp

  v2 = (KSPIN_LOCK *)(a1 + 1808);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1808));
  if ( *(_QWORD *)(a1 + 1824) && *(_BYTE *)(a1 + 1816) != a2 )
  {
    if ( a2 )
    {
      SleepstudyHelperBlockerActiveReference();
    }
    else if ( qword_1C0033AB8 )
    {
      qword_1C0033AB8();
    }
  }
  *(_BYTE *)(a1 + 1816) = a2;
  KeReleaseSpinLock(v2, v5);
}
