/*
 * XREFs of RtlUShortAdd @ 0x1C01B08E0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000FEDC (WfpAleAcquireTokenInformationFromToken.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C01B02AC (CalcEnterpriseIdsBufferSize.c)
 *     CreateFqbnString @ 0x1C01B2268 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01B24D8 (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01B2B44 (CalcStringContiguousBufferSizeFromLength.c)
 *     SegLibPvtGetTcpDataOffset @ 0x1C01BCB54 (SegLibPvtGetTcpDataOffset.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01BF09C (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x1C01BFD7C (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x1C01BFEE8 (SegLibPvtUsoParseHeaders.c)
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
