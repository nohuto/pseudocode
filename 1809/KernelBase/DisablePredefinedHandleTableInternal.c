/*
 * XREFs of DisablePredefinedHandleTableInternal @ 0x180071AA0
 * Callers:
 *     RegDisablePredefinedCacheEx @ 0x180071A70 (RegDisablePredefinedCacheEx.c)
 * Callees:
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180071B58 (DisablePredefinedHandleTableForIndex.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x180071C70 (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x180071CB4 (RemoveUnitFromList.c)
 */

__int64 __fastcall DisablePredefinedHandleTableInternal(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  unsigned int v5; // eax
  void *v6; // rbx
  __int64 *v7; // rcx

  v2 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( a1 )
  {
    v5 = MapPredefinedRegistryHandleToIndex((unsigned int)a1);
    v2 = DisablePredefinedHandleTableForIndex(v5);
  }
  else
  {
    do
    {
      v3 = DisablePredefinedHandleTableForIndex((unsigned int)a1);
      if ( v3 )
      {
        *(_QWORD *)(v3 + 24) = v2;
        v2 = v3;
      }
      LODWORD(a1) = a1 + 1;
    }
    while ( (unsigned int)a1 < 0xA );
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v2 )
  {
    v6 = (void *)v2;
    v2 = RemoveUnitFromList(v2, v2);
    BaseRegCloseKeyInternal(v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  return 0LL;
}
