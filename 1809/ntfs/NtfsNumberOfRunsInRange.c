/*
 * XREFs of NtfsNumberOfRunsInRange @ 0x1C0005F3C
 * Callers:
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01B1954 (NtfsDeleteAllocationForward.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsNumberOfRunsInRange(__int64 a1, __int64 a2, ULONG *a3)
{
  char v6; // si
  __int64 v7; // r14
  BOOLEAN v8; // al
  __int64 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  LONGLONG Vbn; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  v7 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  if ( a2 != 1 || (a2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) != 0 )
  {
    *a3 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(a2 + 40));
    v8 = FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(a2 + 40), &Vbn, &Lbn);
    v9 = *(__int64 **)(a2 + 32);
    v10 = v9[1];
    v11 = *v9;
    if ( v8 )
    {
      if ( Vbn == v10 - v11 )
        goto LABEL_5;
    }
    else if ( v10 < v11 )
    {
LABEL_5:
      v6 = 1;
      goto LABEL_6;
    }
    ++*a3;
    goto LABEL_5;
  }
LABEL_6:
  ExReleaseAutoExpandPushLockShared(v7, 0LL);
  return v6;
}
