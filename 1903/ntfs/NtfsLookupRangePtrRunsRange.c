/*
 * XREFs of NtfsLookupRangePtrRunsRange @ 0x1C0001BEC
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1C01381D8 (NtfsMergeFileRecords2.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLookupRangePtrRunsRange(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  char v8; // si
  __int64 v9; // r10
  int v10; // eax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8

  v8 = 0;
  v9 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  if ( a2 == 1 )
  {
    if ( !*(_DWORD *)(a1 + 12) )
      goto LABEL_9;
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
    goto LABEL_6;
  }
  if ( *(_QWORD *)(a2 + 24) == a1 )
  {
    v10 = *(_DWORD *)(a1 + 12);
    if ( v10 )
    {
      v11 = *(_QWORD *)(a1 + 24);
      v12 = *(_QWORD *)(a2 + 32);
      if ( v11 <= v12 && v12 <= v11 + 32LL * (unsigned int)(v10 - 1) )
      {
LABEL_6:
        *a3 = **(_QWORD **)(a2 + 32);
        *a4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL);
        v8 = 1;
      }
    }
  }
LABEL_9:
  ExReleaseAutoExpandPushLockShared(v9, 0LL);
  return v8;
}
