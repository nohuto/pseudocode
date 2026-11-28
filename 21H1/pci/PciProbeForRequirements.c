/*
 * XREFs of PciProbeForRequirements @ 0x1C0004560
 * Callers:
 *     <none>
 * Callees:
 *     PciReconnectDevice @ 0x1C00045AC (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0004850 (PciDisconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // ebx

  PciDisconnectDevice(a1);
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1432))(a1, a1 + 488);
  PciReconnectDevice(a1);
  return v2;
}
