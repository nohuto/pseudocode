/*
 * XREFs of NtfsPagingFileCompletionRoutine @ 0x1C0032260
 * Callers:
 *     NtfsSyncPagingFileCompletionRoutine @ 0x1C0048100 (NtfsSyncPagingFileCompletionRoutine.c)
 * Callees:
 *     NtfsPostHotFix @ 0x1C004742C (NtfsPostHotFix.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0054F10 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsPagingFileCompletionRoutine(int a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  NTSTATUS v5; // ecx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 <= -1 || (unsigned int)(v5 - 1073741834) <= 1 )
  {
    if ( v5 == -1073741670 )
      ++NtfsFailedHandedOffPagingFileOps;
    if ( !FsRtlIsTotalDeviceFailure(v5) && *(_DWORD *)(a2 + 48) != -2147483626 && (a3 & 2) == 0 )
    {
      NtfsTelemetryPostFileObjectError(a1, a2, 0, 0, *(_DWORD *)(a2 + 48));
      if ( *(_DWORD *)(a2 + 48) == 1073741834 )
        *(_DWORD *)(a2 + 48) = 0;
      if ( *(_BYTE *)v3 != 3 )
      {
        v9 = *(unsigned int *)(v3 + 8);
        v10 = *(_QWORD *)(v3 + 24);
        v11 = *(unsigned int *)(v3 + 16);
        NtfsPostHotFix(a2, &v11, v10, v9);
      }
    }
    if ( (a3 & 1) != 0 )
      *(_OWORD *)(*(_QWORD *)(a2 + 24) + 48LL) = *(_OWORD *)(a2 + 48);
  }
  return 0LL;
}
