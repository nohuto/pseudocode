/*
 * XREFs of WfpAleCaptureTokenIdByHandle @ 0x1C0044994
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0043AA0 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C016AD84 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocQualified @ 0x1C00B5D70 (WfpPoolAllocQualified.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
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
