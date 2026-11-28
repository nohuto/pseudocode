/*
 * XREFs of RtlUShortAdd @ 0x1C01BC294
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C01BBCB0 (CalcEnterpriseIdsBufferSize.c)
 *     CreateFqbnString @ 0x1C01BD720 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01BD98C (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01BDFE8 (CalcStringContiguousBufferSizeFromLength.c)
 *     SegLibPvtGetTcpDataOffset @ 0x1C01C2BA0 (SegLibPvtGetTcpDataOffset.c)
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
