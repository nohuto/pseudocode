/*
 * XREFs of LfsQueryLogFileInformation @ 0x1C0151B88
 * Callers:
 *     NtfsRaiseLastFlushError @ 0x1C004B7F4 (NtfsRaiseLastFlushError.c)
 *     NtfsCheckRecordStackUsage @ 0x1C01034D8 (NtfsCheckRecordStackUsage.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsGetVolumeData @ 0x1C015EEFC (NtfsGetVolumeData.c)
 *     InitializeRestartState @ 0x1C017E0A0 (InitializeRestartState.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000C1EC (LfsReleaseLch.c)
 *     LfsCurrentAvailSpace @ 0x1C0151E40 (LfsCurrentAvailSpace.c)
 */

void __fastcall LfsQueryLogFileInformation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rdi
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v6 = *(_QWORD *)(a1 + 24);
  if ( !v6 )
    goto LABEL_8;
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
    || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v6 + 208) + 20LL) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( *a3 >= 0x50u )
  {
    v7[0] = 0LL;
    v8 = 0;
    LfsCurrentAvailSpace(v6, v7, &v8);
    *(_QWORD *)a2 = *(_QWORD *)(v6 + 368);
    *(_QWORD *)(a2 + 8) = v7[0];
    *(_QWORD *)(a2 + 16) = *(_QWORD *)(v6 + 384);
    *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 40);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v6 + 264);
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(v6 + 280);
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(v6 + 296);
    *(_QWORD *)(a2 + 56) = **(_QWORD **)(v6 + 200);
    *(_DWORD *)(a2 + 64) = *(_DWORD *)(v6 + 560);
    *(_DWORD *)(a2 + 68) = *(_DWORD *)(*(_QWORD *)(v6 + 200) + 44LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
    *(_WORD *)(a2 + 72) = *(_WORD *)(v6 + 422);
    *(_WORD *)(a2 + 74) = *(_WORD *)(v6 + 424);
    *a3 = 80;
  }
  else
  {
LABEL_8:
    *a3 = 0;
  }
  LfsReleaseLch(a1);
}
