/*
 * XREFs of WfpAleCaptureTokenId @ 0x1C007D660
 * Callers:
 *     WfpAleCaptureTokenInformation @ 0x1C007D564 (WfpAleCaptureTokenInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleCaptureTokenId(void *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  unsigned int v4; // eax
  __int64 v5; // rcx
  PVOID v6; // rcx
  __int64 v8; // rax
  PVOID TokenInformation; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  *a2 = ALE_LUID_NULL;
  TokenInformation = 0LL;
  v4 = SeQueryInformationToken(a1, TokenStatistics, &TokenInformation);
  if ( v4 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v5, "SeQueryInformationToken", v4);
    v6 = TokenInformation;
    v2 = v8;
  }
  else
  {
    v6 = TokenInformation;
    *a2 = *((_QWORD *)TokenInformation + 6);
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return v2;
}
