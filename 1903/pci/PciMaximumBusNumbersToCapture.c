/*
 * XREFs of PciMaximumBusNumbersToCapture @ 0x1C0001A14
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C00380E0 (PciConfigureBusNumbers.c)
 * Callees:
 *     <none>
 */

char __fastcall PciMaximumBusNumbersToCapture(__int64 a1)
{
  _WORD *v1; // rdx
  __int16 v2; // ax
  __int16 v3; // ax

  v1 = *(_WORD **)(a1 + 184);
  if ( v1 && v1[125] && (v3 = v1[129]) != 0 )
    return (unsigned __int16)(v1[126] + v1[127] * (v3 - 1)) >> 8;
  else
    LOBYTE(v2) = 0;
  return v2;
}
