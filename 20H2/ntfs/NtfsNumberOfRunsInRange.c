/*
 * XREFs of NtfsNumberOfRunsInRange @ 0x1C001513C
 * Callers:
 *     NtfsDeleteAllocation @ 0x1C0107DE4 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EB3A0 (NtfsDeleteAllocationForward.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsNumberOfRunsInRange(__int64 a1, __int64 a2, ULONG *a3)
{
  char v5; // si
  __int64 v7; // r14
  BOOLEAN v8; // cl
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  LONGLONG Vbn; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  Vbn = 0LL;
  Lbn = 0LL;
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
      {
LABEL_5:
        v5 = 1;
        goto LABEL_6;
      }
    }
    else if ( v10 < v11 )
    {
      goto LABEL_5;
    }
    ++*a3;
    goto LABEL_5;
  }
LABEL_6:
  ExReleaseAutoExpandPushLockShared(v7, 0LL);
  return v5;
}
