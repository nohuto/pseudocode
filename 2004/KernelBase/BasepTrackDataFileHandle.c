/*
 * XREFs of BasepTrackDataFileHandle @ 0x1800FF664
 * Callers:
 *     BasepLoadLibraryAsDataFileInternal @ 0x180028630 (BasepLoadLibraryAsDataFileInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepTrackDataFileHandle(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  _QWORD *v5; // r8
  _QWORD *Heap; // rax
  unsigned int v7; // eax
  unsigned int v8; // edi
  _QWORD *v9; // rcx
  PVOID v10; // rax
  __int64 v11; // rdx
  __int64 v13; // rax

  v4 = 0;
  RtlAcquireSRWLockExclusive(&BaseDataFileHandleTableLock);
  v5 = BaseDataFileHandleTable;
  if ( BaseDataFileHandleTable )
  {
    v7 = BaseDataFileHandleTableElementCount;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    v5 = Heap;
    if ( !Heap )
    {
LABEL_3:
      v4 = -1073741801;
      goto LABEL_12;
    }
    BaseDataFileHandleTable = Heap;
    v7 = 64;
    BaseDataFileHandleTableElementCount = 64;
  }
  v8 = 0;
  if ( !v7 )
  {
LABEL_10:
    v10 = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, BaseDataFileHandleTable, 16LL * (v7 + 64));
    if ( v10 )
    {
      BaseDataFileHandleTableElementCount += 64;
      v11 = 2LL * v8;
      BaseDataFileHandleTable = v10;
      *((_QWORD *)v10 + v11) = a1;
      *((_QWORD *)v10 + v11 + 1) = a2;
      goto LABEL_12;
    }
    goto LABEL_3;
  }
  v9 = v5;
  while ( *v9 )
  {
    ++v8;
    v9 += 2;
    if ( v8 >= v7 )
      goto LABEL_10;
  }
  v13 = 2LL * v8;
  v5[v13] = a1;
  v5[v13 + 1] = a2;
LABEL_12:
  RtlReleaseSRWLockExclusive(&BaseDataFileHandleTableLock);
  return v4;
}
