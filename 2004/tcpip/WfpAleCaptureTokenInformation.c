/*
 * XREFs of WfpAleCaptureTokenInformation @ 0x1C007D564
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0010CA4 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000FEDC (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenId @ 0x1C007D660 (WfpAleCaptureTokenId.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 */

__int64 __fastcall WfpAleCaptureTokenInformation(__int64 a1, void *a2)
{
  __int64 v3; // rbx
  HANDLE v5; // rdi
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  char *v10; // [rsp+48h] [rbp-8h] BYREF
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+38h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v3 = 0LL;
  Handle = 0LL;
  LOBYTE(v11) = 1;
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
    v3 = WfpAleCaptureTokenId(a2, &v9);
    if ( !v3 )
    {
      v3 = WfpAleAcquireTokenInformationFromToken(a2, v5, (unsigned __int8 *)&v9, &v10, &v11);
      if ( !v3 )
        *(_QWORD *)(a1 + 496) = v10;
    }
  }
  if ( v5 && (_BYTE)v11 )
    ObCloseHandle(v5, 0);
  if ( v3 )
    WfpReportError(v3, "WfpAleCaptureTokenInformation");
  return v3;
}
