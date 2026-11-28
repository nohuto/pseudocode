/*
 * XREFs of RtlUShortAdd @ 0x1C01BC7D4
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0014A78 (WfpAleAcquireTokenInformationFromToken.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C01BC1F0 (CalcEnterpriseIdsBufferSize.c)
 *     CreateFqbnString @ 0x1C01BDC60 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01BDECC (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01BE528 (CalcStringContiguousBufferSizeFromLength.c)
 *     SegLibPvtGetTcpDataOffset @ 0x1C01C30E0 (SegLibPvtGetTcpDataOffset.c)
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
