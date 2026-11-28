/*
 * XREFs of WfpAleCaptureTokenIdByHandle @ 0x1C0002FE4
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0002F30 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0138618 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpPoolAllocQualified @ 0x1C0143578 (WfpPoolAllocQualified.c)
 */

__int64 __fastcall WfpAleCaptureTokenIdByHandle(HANDLE TokenHandle, __int64 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  NTSTATUS v8; // esi
  _QWORD *v10; // rbp
  ULONG TokenInformationLength; // [rsp+30h] [rbp-78h] BYREF
  PVOID v12; // [rsp+38h] [rbp-70h] BYREF
  _QWORD TokenInformation[7]; // [rsp+40h] [rbp-68h] BYREF

  v4 = 0LL;
  memset(TokenInformation, 0, sizeof(TokenInformation));
  v5 = ALE_LUID_NULL;
  *a2 = ALE_LUID_NULL;
  v6 = ZwQueryInformationToken(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &TokenInformationLength);
  v8 = v6;
  if ( v6 == -1073741789 )
  {
    v12 = 0LL;
    v4 = WfpPoolAllocQualified(TokenInformationLength, PagedPool);
    if ( v4 )
    {
LABEL_13:
      WfpReportError(v4, "WfpAleCaptureTokenIdByHandle");
      return v4;
    }
    v10 = v12;
    v8 = ZwQueryInformationToken(TokenHandle, TokenStatistics, v12, TokenInformationLength, &TokenInformationLength);
    if ( v8 >= 0 )
      v5 = v10[6];
    WfpPoolFree(&v12);
  }
  else if ( v6 >= 0 )
  {
    v5 = TokenInformation[6];
  }
  if ( v8 )
    v4 = WfpReportSysErrorAsNtStatus(v7, "ZwQueryInformationToken", (unsigned int)v8);
  else
    *a2 = v5;
  if ( v4 )
    goto LABEL_13;
  return v4;
}
