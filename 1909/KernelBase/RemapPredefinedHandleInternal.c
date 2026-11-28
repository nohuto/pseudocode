/*
 * XREFs of RemapPredefinedHandleInternal @ 0x1800D4F60
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x180071230 (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x180071274 (RemoveUnitFromList.c)
 *     AllocatePredefinedHandleUnit @ 0x180072A1C (AllocatePredefinedHandleUnit.c)
 */

NTSTATUS __fastcall RemapPredefinedHandleInternal(unsigned int a1, char a2)
{
  HKEY *v2; // rsi
  int v4; // eax
  void *v5; // rdx
  __int64 v6; // rdi
  NTSTATUS result; // eax
  __int64 v8; // rbx
  HANDLE *v9; // r14
  _DWORD *PredefinedHandleUnit; // rax
  _QWORD *v11; // rdi
  int v12; // ebx
  __int64 v13; // rcx
  HANDLE TargetHandle; // [rsp+60h] [rbp+8h] BYREF

  TargetHandle = 0LL;
  v2 = 0LL;
  if ( (a1 & 0x80000000) != 0 )
  {
    v4 = MapPredefinedRegistryHandleToIndex(a1);
    v6 = v4;
    if ( v4 != -1 )
    {
      if ( v5 )
      {
        result = NtDuplicateObject(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   v5,
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   &TargetHandle,
                   0,
                   0,
                   2u);
        if ( result < 0 )
          return result;
        if ( (a2 & 2) != 0 )
          TargetHandle = (HANDLE)((unsigned __int64)TargetHandle | 2);
      }
      v8 = 32 * v6;
      v9 = (HANDLE *)((char *)&PredefinedHandleTable + 32 * v6);
      PredefinedHandleUnit = AllocatePredefinedHandleUnit((__int64)v9);
      v11 = PredefinedHandleUnit;
      if ( PredefinedHandleUnit )
      {
        *(_QWORD *)PredefinedHandleUnit = TargetHandle;
        RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
        if ( *((_BYTE *)&PredefinedHandleTable + v8 + 24) == 1 )
        {
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          v12 = -1073741816;
LABEL_18:
          if ( v11 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
          if ( TargetHandle )
            RegCloseKey((HKEY)TargetHandle);
          return v12;
        }
        if ( *v9 )
        {
          v13 = *(_QWORD *)((char *)&PredefinedHandleTable + v8 + 8);
          *v9 = 0LL;
          if ( !*(_DWORD *)(v13 + 8) )
          {
            v2 = (HKEY *)v13;
            *(_QWORD *)((char *)&PredefinedHandleTable + v8 + 8) = RemoveUnitFromList(v13, v13);
          }
        }
        v11[3] = *(_QWORD *)((char *)&PredefinedHandleTable + v8 + 8);
        *v9 = TargetHandle;
        *(_QWORD *)((char *)&PredefinedHandleTable + v8 + 8) = v11;
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        v12 = 0;
      }
      else
      {
        v12 = -1073741801;
      }
      if ( v2 )
      {
        RegCloseKey(*v2);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
      }
      if ( v12 >= 0 )
        return v12;
      goto LABEL_18;
    }
  }
  return -1073741816;
}
