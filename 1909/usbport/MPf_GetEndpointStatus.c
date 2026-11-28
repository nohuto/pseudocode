/*
 * XREFs of MPf_GetEndpointStatus @ 0x1C0031DDC
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C00013A0 (USBPORT_ProcessNeoStateChangeList.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_GetEndpointStatus(__int64 a1, ULONG_PTR a2)
{
  unsigned int v4; // esi
  KIRQL v5; // r15
  KIRQL v6; // dl
  KSPIN_LOCK *v7; // rcx

  v4 = 100;
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 280LL) && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v7 = (KSPIN_LOCK *)(a1 + 2336);
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      KeReleaseSpinLock(v7, v6);
    }
    else
    {
      KeReleaseSpinLock(v7, v6);
      v4 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(a1 + 1096) + 280LL))(
             *(_QWORD *)(a1 + 1088),
             a2 + 712);
      *(_DWORD *)(a2 + 72) = v4;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v5);
  }
  return v4;
}
