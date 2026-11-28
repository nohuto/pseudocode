/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C0055E20
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000C840 (memset.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoLink @ 0x1C001D4D8 (PciD3ColdAuxPowerAndTimingDeviceInfoLink.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 80) + 872LL) )
    return 3221225659LL;
  if ( a4 < 0x38u )
    return 3221225507LL;
  PciD3ColdAuxPowerAndTimingDeviceInfoLink(a1);
  memset(a5, 0, a4);
  *a5 = 65592;
  *((_QWORD *)a5 + 2) = PciD3ColdAuxPowerAndTimingInterface_Reference;
  *((_QWORD *)a5 + 3) = PciD3ColdAuxPowerAndTimingInterface_Dereference;
  *((_QWORD *)a5 + 4) = PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail;
  *((_QWORD *)a5 + 1) = a1;
  if ( (*(_DWORD *)(a1 + 28) & 0xE0) == 0 )
  {
    *((_QWORD *)a5 + 5) = PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower;
    *((_QWORD *)a5 + 6) = PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay;
  }
  return 0LL;
}
