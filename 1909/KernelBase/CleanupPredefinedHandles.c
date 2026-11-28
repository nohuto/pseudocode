/*
 * XREFs of CleanupPredefinedHandles @ 0x1800D4DD8
 * Callers:
 *     RegKrnInitialize @ 0x180014554 (RegKrnInitialize.c)
 * Callees:
 *     BaseRegCloseKeyInternal @ 0x18006DC90 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071274 (RemoveUnitFromList.c)
 */

__int64 CleanupPredefinedHandles()
{
  __int64 v0; // rdi
  unsigned int v1; // r10d
  __int64 *v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  void *v6; // rbx
  __int64 *v7; // rcx

  v0 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v1 = 0;
  v2 = (__int64 *)&unk_18026A008;
  do
  {
    if ( *((_BYTE *)v2 + 16) != 1 )
    {
      v3 = *v2;
      if ( *v2 )
      {
        do
        {
          v4 = RemoveUnitFromList(v3, v3);
          *v2 = v4;
          *(_QWORD *)(v5 + 24) = v0;
          v0 = v5;
          v3 = *v2;
        }
        while ( *v2 );
        *(v2 - 1) = 0LL;
      }
    }
    ++v1;
    v2 += 4;
  }
  while ( v1 < 0xA );
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v0 )
  {
    v6 = (void *)v0;
    v0 = RemoveUnitFromList(v0, v0);
    BaseRegCloseKeyInternal(v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  return 1LL;
}
