/*
 * XREFs of _PrivCopyOffloadCapable @ 0x180070138
 * Callers:
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadGetVolumeName @ 0x18007050C (CopyOffloadGetVolumeName.c)
 *     CopyOffloadFreeContext @ 0x180070854 (CopyOffloadFreeContext.c)
 *     CopyOffloadIsSameVolume @ 0x1800708D8 (CopyOffloadIsSameVolume.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall PrivCopyOffloadCapable(HANDLE FileHandle, HANDLE a2, int a3, int a4, _QWORD *a5)
{
  unsigned __int64 v9; // rsi
  PRTL_CRITICAL_SECTION v10; // rbx
  _QWORD *v11; // rdi
  __int64 result; // rax
  ULONG_PTR *SpinCount; // rcx
  int v14; // r14d
  int v15; // edi
  _QWORD *v16; // rsi
  int v17; // r15d
  int i; // edi
  ULONG_PTR v19; // rdi
  int v20; // ecx
  __int64 v21; // rdx
  ULONG_PTR v22; // rdx
  ULONG_PTR **v23; // rax
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rdx
  PVOID Heap; // rax
  signed __int64 v28; // rbx
  unsigned int v29; // [rsp+20h] [rbp-48h]
  _QWORD *v30; // [rsp+30h] [rbp-38h]
  PVOID P; // [rsp+40h] [rbp-28h]

  v29 = 0;
  v9 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
  if ( !g_OffloadCache )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x58uLL);
    v28 = (signed __int64)Heap;
    if ( !Heap )
      return 0LL;
    memset_0(Heap, 0, 0x58uLL);
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)v28);
    *(_QWORD *)(v28 + 80) = v28 + 72;
    *(_QWORD *)(v28 + 72) = v28 + 72;
    _InterlockedExchange((volatile __int32 *)(v28 + 64), v9);
    *(_DWORD *)(v28 + 68) = v9;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_OffloadCache, v28, 0LL) )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)v28);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v28);
    }
  }
  v10 = g_OffloadCache;
  v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x38uLL);
  v30 = v11;
  result = 0LL;
  if ( !v11 )
    return result;
  v11[3] = 0LL;
  v11[4] = 0LL;
  v11[5] = 0LL;
  v11[6] = 0LL;
  *v11 = FileHandle;
  v11[1] = a2;
  *((_DWORD *)v11 + 4) = a3;
  *((_DWORD *)v11 + 5) = a4;
  if ( !(unsigned int)CopyOffloadGetVolumeName(FileHandle) || !(unsigned int)CopyOffloadGetVolumeName(a2) )
  {
    CopyOffloadFreeContext(v11);
    return 0LL;
  }
  RtlEnterCriticalSection(v10);
  if ( (unsigned int)(v9 - LODWORD(v10[1].LockSemaphore)) >= 0x2BF20 )
  {
    while ( 1 )
    {
      SpinCount = (ULONG_PTR *)v10[1].SpinCount;
      if ( SpinCount == &v10[1].SpinCount )
        break;
      P = (PVOID)v10[1].SpinCount;
      v22 = *SpinCount;
      v23 = (ULONG_PTR **)SpinCount[1];
      if ( *(ULONG_PTR **)(*SpinCount + 8) != SpinCount || *v23 != SpinCount )
        __fastfail(3u);
      *v23 = (ULONG_PTR *)v22;
      *(_QWORD *)(v22 + 8) = v23;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
    ++HIDWORD(v10[1].OwningThread);
    LODWORD(v10[1].DebugInfo) = 0;
    _InterlockedExchange((volatile __int32 *)&v10[1].LockSemaphore, v9);
  }
  if ( (ULONG_PTR *)v10[1].SpinCount == &v10[1].SpinCount )
  {
    v16 = v11;
LABEL_22:
    v29 = 1;
  }
  else
  {
    v14 = 0;
    v15 = 0;
    v16 = v30;
    while ( v15 < *((_DWORD *)v30 + 8) )
      v14 += RtlUpcaseUnicodeChar(*(_WORD *)(v30[3] + 2LL * v15++));
    v17 = 0;
    for ( i = 0; i < *((_DWORD *)v30 + 12); ++i )
      v17 += RtlUpcaseUnicodeChar(*(_WORD *)(v30[5] + 2LL * i));
    v19 = v10[1].SpinCount;
    while ( 1 )
    {
      if ( *(_DWORD *)(v19 + 16) == v14 )
      {
        if ( (v20 = *(unsigned __int16 *)(v19 + 20), v21 = *((unsigned int *)v30 + 8), v20 == (_DWORD)v21)
          && !*(_WORD *)(v19 + 22)
          || *(unsigned __int16 *)(v19 + 22) == (_DWORD)v21 && !(_WORD)v20 )
        {
          if ( (unsigned int)CopyOffloadIsSameVolume(v19 + 24, v21, v30[3], (unsigned int)v21) )
            break;
        }
      }
      if ( *(_DWORD *)(v19 + 16) == v17 )
      {
        if ( (v24 = *(unsigned __int16 *)(v19 + 20), v25 = *((unsigned int *)v30 + 12), v24 == (_DWORD)v25)
          && !*(_WORD *)(v19 + 22)
          || *(unsigned __int16 *)(v19 + 22) == (_DWORD)v25 && !(_WORD)v24 )
        {
          if ( (unsigned int)CopyOffloadIsSameVolume(v19 + 24, v25, v30[5], (unsigned int)v25) )
            break;
        }
      }
      if ( *(_DWORD *)(v19 + 16) == v17 + v14 )
      {
        v26 = *((unsigned int *)v30 + 8);
        if ( __PAIR64__(*(unsigned __int16 *)(v19 + 22), *(unsigned __int16 *)(v19 + 20)) == __PAIR64__(
                                                                                               *((_DWORD *)v30 + 12),
                                                                                               v26)
          && (unsigned int)CopyOffloadIsSameVolume(v19 + 24, v26, v30[3], (unsigned int)v26)
          && (unsigned int)CopyOffloadIsSameVolume(
                             v19 + 2 * (*(unsigned __int16 *)(v19 + 20) + 12LL),
                             *((unsigned int *)v30 + 12),
                             v30[5],
                             *((unsigned int *)v30 + 12)) )
        {
          break;
        }
      }
      v19 = *(_QWORD *)v19;
      if ( &v10[1].SpinCount == (ULONG_PTR *)v19 )
        goto LABEL_22;
    }
  }
  if ( v29 )
  {
    *a5 = v16;
    ++v10[1].LockCount;
  }
  else
  {
    if ( v16 )
      CopyOffloadFreeContext(v16);
    ++HIDWORD(v10[1].DebugInfo);
  }
  RtlLeaveCriticalSection(v10);
  return v29;
}
