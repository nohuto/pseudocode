/*
 * XREFs of WfpSizeTMultiply @ 0x1C0091D88
 * Callers:
 *     WfpAlepCopyCredentialData @ 0x1C0091A74 (WfpAlepCopyCredentialData.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0134C84 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C0135128 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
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
