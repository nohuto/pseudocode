/*
 * XREFs of PciDeviceCallCritical @ 0x1C000CB10
 * Callers:
 *     PciPowerUpDevice @ 0x1C000146C (PciPowerUpDevice.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C0019EC0 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciDeviceStartWorker @ 0x1C0040970 (PciDeviceStartWorker.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C005AF10 (ExpressPortExitLinkQuiescentMode.c)
 *     PciReadRomImage @ 0x1C0061020 (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciDeviceCallCritical(ULONG_PTR a1, __int64 (__fastcall *a2)(ULONG_PTR, ULONG_PTR), ULONG_PTR a3)
{
  bool v6; // bl
  unsigned int v8; // edi
  ULONG_PTR Context[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 v10; // [rsp+60h] [rbp+8h] BYREF

  memset(Context, 0, 0x28uLL);
  v6 = (*(_BYTE *)(a1 + 1384) & 4) != 0;
  if ( (*(_QWORD *)(a1 + 1408) & 0x2000000000LL) == 0 && (*(_BYTE *)(a1 + 1384) & 4) == 0 )
    return a2(a1, a3);
  Context[0] = 0x100000001LL;
  Context[1] = (ULONG_PTR)a2;
  Context[2] = a1;
  Context[3] = a3;
  v10 = 0;
  if ( v6 )
  {
    KdAcquireDebuggerLock(&v10);
    KdPowerTransitionEx(2147483652LL, 0LL);
  }
  KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
  v8 = Context[4];
  if ( v6 )
  {
    KdPowerTransitionEx(2147483649LL, 0LL);
    KdReleaseDebuggerLock(v10);
  }
  return v8;
}
