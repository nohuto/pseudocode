/*
 * XREFs of RtlUShortAdd @ 0x1C0061948
 * Callers:
 *     DplWrapProtect @ 0x1C0030C18 (DplWrapProtect.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C00627B0 (CalcEnterpriseIdsBufferSize.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  bool v3; // cf
  USHORT v4; // dx

  v3 = (unsigned __int16)(usAddend + usAugend) < usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    v4 = -1;
  else
    v4 = usAddend + usAugend;
  *pusResult = v4;
  return v3 ? 0xC0000095 : 0;
}
