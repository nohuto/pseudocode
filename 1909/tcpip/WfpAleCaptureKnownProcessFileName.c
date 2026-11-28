/*
 * XREFs of WfpAleCaptureKnownProcessFileName @ 0x1C00A6D6C
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C00A5530 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     RtlStringCbCopyW @ 0x1C00A6E10 (RtlStringCbCopyW.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAleCaptureKnownProcessFileName(wchar_t *a1, _UNICODE_STRING *a2, _QWORD *a3)
{
  __int64 v5; // rbx
  wchar_t *v6; // rdi
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  NTSTRSAFE_PWSTR pszDest; // [rsp+30h] [rbp+8h] BYREF

  pszDest = a1;
  v5 = WfpAllocateFromPerProcessorLookasideList((__int64)processPathLookasideListSmall, (PSLIST_ENTRY *)&pszDest);
  if ( v5 )
    goto LABEL_7;
  *a3 = processPathLookasideListSmall;
  v6 = pszDest;
  memset(pszDest, 0, 0x20uLL);
  v7 = RtlStringCbCopyW(v6, 0xEuLL, L"System");
  if ( v7 )
    v5 = WfpReportSysErrorAsNtStatus(v8, (int)"RtlStringCbCopyW", v7);
  else
    RtlInitUnicodeString(a2, (PCWSTR)v6);
  if ( v5 )
LABEL_7:
    WfpReportError(v5, (int)"WfpAleCaptureKnownProcessFileName");
  return v5;
}
