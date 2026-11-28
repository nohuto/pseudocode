/*
 * XREFs of WfpAleCaptureTokenInformation @ 0x1C0085C94
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C001B13C (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureTokenId @ 0x1C0085DA4 (WfpAleCaptureTokenId.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleCaptureTokenInformation(HANDLE TokenHandle, _QWORD *a2)
{
  __int64 v2; // rbx
  HANDLE v5; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int128 v12; // [rsp+58h] [rbp-18h] BYREF

  v11 = 0LL;
  v2 = 0LL;
  Handle = 0LL;
  LOBYTE(v9) = 1;
  v12 = 0LL;
  v5 = 0LL;
  v6 = ObOpenObjectByPointer(TokenHandle, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
  if ( v6 )
    v2 = WfpReportSysErrorAsNtStatus(v7, (int)"ObOpenObjectByPointer", v6);
  else
    v5 = Handle;
  if ( v2 )
  {
    WfpReportError(v2, (int)"WfpAleOpenTokenObjectByPointer");
  }
  else
  {
    v2 = WfpAleCaptureTokenId(TokenHandle, &v12);
    if ( !v2 )
    {
      v2 = WfpAleAcquireTokenInformationFromToken(TokenHandle, v5, &v12, &v11, &v9);
      if ( !v2 )
        *a2 = v11;
    }
  }
  if ( v5 && (_BYTE)v9 )
    ObCloseHandle(v5, 0);
  if ( v2 )
    WfpReportError(v2, (int)"WfpAleCaptureTokenInformation");
  return v2;
}
