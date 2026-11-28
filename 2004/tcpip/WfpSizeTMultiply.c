/*
 * XREFs of WfpSizeTMultiply @ 0x1C009BE78
 * Callers:
 *     WfpAlepCopyCredentialData @ 0x1C009BB4C (WfpAlepCopyCredentialData.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013D090 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C013D558 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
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
    WfpReportError(v3, (int)"WfpSizeTMultiply");
  return v3;
}
