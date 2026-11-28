/*
 * XREFs of RtlUShortAdd @ 0x1C01B8AC8
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C00CB590 (SrpCreateEnterpriseContext.c)
 *     CreateFqbnString @ 0x1C01B9ED8 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01BA144 (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01BA788 (CalcStringContiguousBufferSizeFromLength.c)
 *     SegLibPvtGetTcpDataOffset @ 0x1C01BF38C (SegLibPvtGetTcpDataOffset.c)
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
