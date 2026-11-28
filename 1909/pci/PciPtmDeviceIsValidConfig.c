/*
 * XREFs of PciPtmDeviceIsValidConfig @ 0x1C0060B70
 * Callers:
 *     PciPtmControlInterface_Disable @ 0x1C0060600 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C00607C0 (PciPtmControlInterface_Enable.c)
 *     PciPtmControlInterface_QueryGranularity @ 0x1C0060A80 (PciPtmControlInterface_QueryGranularity.c)
 *     PciPtmControlInterface_QueryTimeSource @ 0x1C0060AD0 (PciPtmControlInterface_QueryTimeSource.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPtmDeviceIsValidConfig(__int64 a1)
{
  if ( !a1 )
    return 3221225485LL;
  if ( *(_DWORD *)a1 == 9 )
    return 3221225659LL;
  if ( *(_DWORD *)a1 || !*(_WORD *)(a1 + 214) )
    return 3221225488LL;
  return (*(_BYTE *)(a1 + 220) & 1) == 0 ? 0xC0000182 : 0;
}
