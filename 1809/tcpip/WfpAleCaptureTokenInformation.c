/*
 * XREFs of WfpAleCaptureTokenInformation @ 0x1C0043B60
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0043C90 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0044240 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 */

__int64 __fastcall WfpAleCaptureTokenInformation(__int64 a1, void *a2)
{
  __int64 v3; // rbx
  HANDLE v5; // rdi
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  PVOID v10; // rcx
  __int64 v12; // rax
  HANDLE Handle; // [rsp+50h] [rbp-10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF
  PVOID TokenInformation; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0LL;
  LOBYTE(v14) = 1;
  v5 = 0LL;
  v6 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
  if ( v6 )
    v3 = WfpReportSysErrorAsNtStatus(v7, "ObOpenObjectByPointer", v6);
  else
    v5 = Handle;
  if ( v3 )
  {
    WfpReportError(v3, "WfpAleOpenTokenObjectByPointer");
  }
  else
  {
    v3 = 0LL;
    TokenInformation = 0LL;
    v8 = SeQueryInformationToken(a2, TokenStatistics, &TokenInformation);
    if ( v8 )
    {
      v12 = WfpReportSysErrorAsNtStatus(v9, "SeQueryInformationToken", v8);
      v10 = TokenInformation;
      v3 = v12;
    }
    else
    {
      v10 = TokenInformation;
    }
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    if ( !v3 )
    {
      v3 = WfpAleAcquireTokenInformationFromToken(a2, v5, (__int64)&v14);
      if ( !v3 )
        *(_QWORD *)(a1 + 496) = 0LL;
    }
  }
  if ( v5 && (_BYTE)v14 )
    ObCloseHandle(v5, 0);
  if ( v3 )
    WfpReportError(v3, "WfpAleCaptureTokenInformation");
  return v3;
}
