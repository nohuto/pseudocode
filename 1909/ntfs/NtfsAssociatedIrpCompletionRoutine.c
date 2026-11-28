/*
 * XREFs of NtfsAssociatedIrpCompletionRoutine @ 0x1C0025E00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryPostFileObjectError @ 0x1C0050340 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsAssociatedIrpCompletionRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // eax
  __int64 v5; // rbp
  __int64 v7; // rsi

  v2 = *(_QWORD *)(a2 + 24);
  v4 = *(_DWORD *)(a2 + 48);
  v5 = *(_QWORD *)(v2 + 184);
  if ( v4 <= -1 || (unsigned int)(v4 - 1073741834) <= 1 )
  {
    *(_QWORD *)(v2 + 56) = *(_QWORD *)(a2 + 56);
    if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      v7 = *(_QWORD *)(a2 + 184);
      if ( !FsRtlIsTotalDeviceFailure(*(_DWORD *)(a2 + 48))
        && (unsigned __int8)(*(_BYTE *)v7 - 3) <= 1u
        && *(_DWORD *)(a2 + 48) != -2147483626 )
      {
        NtfsTelemetryPostFileObjectError(
          *(_QWORD *)(v5 + 40),
          v2,
          *(_QWORD *)(v7 + 24),
          *(_DWORD *)(v7 + 8),
          *(_DWORD *)(a2 + 48));
      }
    }
  }
  IoSetMasterIrpStatus(v2, *(unsigned int *)(a2 + 48));
  return 0LL;
}
