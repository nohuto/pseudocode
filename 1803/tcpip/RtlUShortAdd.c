/*
 * XREFs of RtlUShortAdd @ 0x1C01A1CB4
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C0090EF8 (SrpCreateEnterpriseContext.c)
 *     CreateFqbnString @ 0x1C01A34C0 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01A36E8 (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01A3D9C (CalcStringContiguousBufferSizeFromLength.c)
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
