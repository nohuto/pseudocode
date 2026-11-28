/*
 * XREFs of WfpAleCaptureKnownProcessFileName @ 0x1C0138B5C
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C00031B0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleInitializeProcessNotification @ 0x1C0138C4C (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     RtlStringCbCopyW @ 0x1C0137AA0 (RtlStringCbCopyW.c)
 */

__int64 __fastcall WfpAleCaptureKnownProcessFileName(
        NTSTRSAFE_PCWSTR pszSrc,
        PUNICODE_STRING DestinationString,
        _QWORD *a3)
{
  __int64 v3; // rax
  size_t v7; // rsi
  int v8; // r8d
  const char *v9; // rdx
  __int64 v10; // rbx
  wchar_t *v11; // rdi
  NTSTATUS v12; // eax
  NTSTRSAFE_PWSTR pszDest; // [rsp+58h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( pszSrc[v3] );
  v7 = 2 * v3 + 2;
  if ( v7 > 0x20 )
  {
    v8 = -1073741789;
    v9 = "WfpAleCaptureKnownProcessFileName";
LABEL_5:
    v10 = WfpReportSysErrorAsNtStatus((__int64)pszSrc, (int)v9, v8);
    goto LABEL_10;
  }
  v10 = WfpAllocateFromPerProcessorLookasideList((__int64)processPathLookasideListSmall, (PSLIST_ENTRY *)&pszDest);
  if ( v10 )
  {
LABEL_11:
    WfpReportError(v10, (int)"WfpAleCaptureKnownProcessFileName");
    return v10;
  }
  *a3 = processPathLookasideListSmall;
  v11 = pszDest;
  memset(pszDest, 0, 0x20uLL);
  v12 = RtlStringCbCopyW(v11, v7, pszSrc);
  if ( v12 )
  {
    v8 = v12;
    v9 = "RtlStringCbCopyW";
    goto LABEL_5;
  }
  RtlInitUnicodeString(DestinationString, (PCWSTR)v11);
LABEL_10:
  if ( v10 )
    goto LABEL_11;
  return v10;
}
