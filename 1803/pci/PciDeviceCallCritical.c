/*
 * XREFs of PciDeviceCallCritical @ 0x1C0003DF0
 * Callers:
 *     PciPowerUpDevice @ 0x1C0001378 (PciPowerUpDevice.c)
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C0053260 (ExpressPortExitLinkQuiescentMode.c)
 *     PciReadRomImage @ 0x1C0055A78 (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciDeviceCallCritical(
        ULONG_PTR a1,
        unsigned int (__fastcall *a2)(ULONG_PTR, ULONG_PTR),
        ULONG_PTR a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // rcx
  ULONG_PTR Context[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-18h]
  char v9; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 1328) & 4LL;
  if ( (*(_QWORD *)(a1 + 1344) & 0x2000000000LL) != 0 || v3 )
  {
    Context[1] = (ULONG_PTR)a2;
    Context[0] = 0x100000001LL;
    Context[2] = a1;
    Context[3] = a3;
    v9 = 0;
    if ( v3 )
    {
      KdAcquireDebuggerLock(&v9);
      KdPowerTransitionEx(2147483652LL, 0LL);
    }
    KeIpiGenericCall(PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
    v4 = v8;
    if ( v3 )
    {
      KdPowerTransitionEx(2147483649LL, 0LL);
      LOBYTE(v6) = v9;
      KdReleaseDebuggerLock(v6);
    }
  }
  else
  {
    return a2(a1, a3);
  }
  return v4;
}
