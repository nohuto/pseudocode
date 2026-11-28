/*
 * XREFs of WfpAleCaptureTokenInformation @ 0x1C00070E0
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C00071CC (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000764C (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenId @ 0x1C0007CEC (WfpAleCaptureTokenId.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleCaptureTokenInformation(__int64 a1, void *a2)
{
  __int64 v3; // rbx
  HANDLE v5; // rdi
  unsigned int v6; // eax
  __int64 v7; // rcx
  HANDLE Handle; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h]

  v12 = 0LL;
  v3 = 0LL;
  LOBYTE(v11) = 1;
  v5 = 0LL;
  v6 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
  if ( v6 )
    v3 = WfpReportSysErrorAsNtStatus(v7, "ObOpenObjectByPointer", v6);
  else
    v5 = Handle;
  if ( v3 )
  {
    WfpReportError(v3, (int)"WfpAleOpenTokenObjectByPointer");
  }
  else
  {
    v3 = WfpAleCaptureTokenId(a2, v10);
    if ( !v3 )
    {
      v3 = WfpAleAcquireTokenInformationFromToken(a2, (__int64)&v11);
      if ( !v3 )
        *(_QWORD *)(a1 + 496) = v12;
    }
  }
  if ( v5 && (_BYTE)v11 )
    ObCloseHandle(v5, 0);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAleCaptureTokenInformation");
  return v3;
}
