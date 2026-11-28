/*
 * XREFs of ClosePredefinedHandle @ 0x180078884
 * Callers:
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 * Callees:
 *     BaseRegCloseKeyInternal @ 0x1800721A4 (BaseRegCloseKeyInternal.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x180078944 (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x18007898C (RemoveUnitFromList.c)
 */

__int64 __fastcall ClosePredefinedHandle(unsigned int a1)
{
  ULONG v2; // edi
  __int64 *v3; // rsi
  __int64 v4; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r10

  v2 = 0;
  v3 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v4 = 32LL * (int)MapPredefinedRegistryHandleToIndex(a1);
  if ( *(_QWORD *)((char *)&PredefinedHandleTable + v4) )
  {
    v6 = *(_QWORD *)((char *)&PredefinedHandleTable + v4 + 8);
    *(_QWORD *)((char *)&PredefinedHandleTable + v4) = 0LL;
    if ( !*(_DWORD *)(v6 + 8) )
    {
      v3 = (__int64 *)v6;
      v7 = RemoveUnitFromList(v6, v6);
      *(_QWORD *)(v8 + v9 + 8) = v7;
    }
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( v3 )
  {
    v2 = BaseRegCloseKeyInternal(v3);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  return v2;
}
