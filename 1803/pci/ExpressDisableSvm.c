/*
 * XREFs of ExpressDisableSvm @ 0x1C001ACCC
 * Callers:
 *     PciPowerDownDevice @ 0x1C0002524 (PciPowerDownDevice.c)
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1C0054760 (PciIommuBusInterface_DisableSvmCapabilities.c)
 * Callees:
 *     ExpressDisableAts @ 0x1C001AB64 (ExpressDisableAts.c)
 *     ExpressDisablePasid @ 0x1C001ABA0 (ExpressDisablePasid.c)
 *     ExpressDisablePri @ 0x1C001ABDC (ExpressDisablePri.c)
 */

__int64 __fastcall ExpressDisableSvm(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  ExpressDisableAts(BugCheckParameter1, a2);
  ExpressDisablePasid(BugCheckParameter1);
  return ExpressDisablePri(BugCheckParameter1, v3, v4);
}
