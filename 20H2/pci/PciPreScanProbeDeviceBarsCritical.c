/*
 * XREFs of PciPreScanProbeDeviceBarsCritical @ 0x1C0011520
 * Callers:
 *     PciPreScanProbeDeviceBars @ 0x1C00447D4 (PciPreScanProbeDeviceBars.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPreScanProbeDeviceBarsCritical(ULONG_PTR a1)
{
  bool v2; // zf
  unsigned int v3; // edi
  __int64 v5; // rcx
  ULONG_PTR Context[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]
  char v8; // [rsp+60h] [rbp+10h] BYREF

  Context[0] = 0LL;
  v7 = 0LL;
  Context[2] = 0LL;
  v2 = *(_BYTE *)(a1 + 41) == 0;
  Context[0] = 0x100000001LL;
  Context[1] = (ULONG_PTR)PciPreScanProbeDeviceBarsWorker;
  Context[3] = a1;
  v8 = 0;
  if ( !v2 )
  {
    KdAcquireDebuggerLock(&v8);
    KdPowerTransitionEx(2147483652LL, 0LL);
  }
  KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
  v3 = v7;
  if ( *(_BYTE *)(a1 + 41) )
  {
    KdPowerTransitionEx(2147483649LL, 0LL);
    LOBYTE(v5) = v8;
    KdReleaseDebuggerLock(v5);
  }
  return v3;
}
