/*
 * XREFs of NtfsMasterIrpSyncCompletionRoutine @ 0x1C0022F60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0046368 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0055670 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpSyncCompletionRoutine(int a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rsi
  int v5; // edx
  NTSTATUS v8; // ecx
  int v10; // ebx
  int v11; // ecx

  v3 = *(_BYTE **)(a2 + 184);
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 == -1073741670 && (*(_DWORD *)a3 & 2) != 0 && *v3 == 3 )
    ++NtfsFailedHandedOffPagingReads;
  if ( *(_QWORD *)(a3 + 32) && *v3 == 3 && ((unsigned int)v5 <= 0x40000009 || v5 >= 1073741836) )
  {
    v10 = NtfsCopyAlignedMdlDataForRead();
    if ( v10 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v10 < 0xFFFFFFED
        && v10 != -1073741802
        && (unsigned int)(v10 + 2147483643) > 1
        && v10 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 801290LL);
      }
      *(_DWORD *)(a2 + 48) = v10;
    }
  }
  v8 = *(_DWORD *)(a2 + 48);
  if ( (v8 <= -1 || (unsigned int)(v8 - 1073741834) <= 1)
    && (unsigned __int8)(*v3 - 3) <= 1u
    && !FsRtlIsTotalDeviceFailure(v8) )
  {
    v11 = *(_DWORD *)(a2 + 48);
    if ( v11 != -2147483626 && !*(_DWORD *)(a2 + 24) )
      NtfsTelemetryPostFileObjectError(a1, a2, 0, 0, v11);
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
  return 3221225494LL;
}
