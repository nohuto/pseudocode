/*
 * XREFs of WfpSizeTMultiply @ 0x1C00BA120
 * Callers:
 *     WfpAlepCopyCredentialData @ 0x1C00B9DF8 (WfpAlepCopyCredentialData.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C015C3D0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C01684BC (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C01689D0 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 */

__int64 __fastcall WfpSizeTMultiply(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( a1 > 0xFFFFFFFFFFFFFFFFuLL / a2 )
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTMultiply", -1073741675);
  else
    *a3 = a2 * a1;
  if ( v3 )
    WfpReportError(v3, "WfpSizeTMultiply");
  return v3;
}
