/*
 * XREFs of RtlUShortAdd @ 0x1C005D070
 * Callers:
 *     DplWrapProtect @ 0x1C002DE14 (DplWrapProtect.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C005DEC4 (CalcEnterpriseIdsBufferSize.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  USHORT v3; // ax
  USHORT v4; // dx

  v3 = usAddend + usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    v4 = -1;
  else
    v4 = usAddend + usAugend;
  *pusResult = v4;
  return v3 < usAugend ? 0xC0000095 : 0;
}
