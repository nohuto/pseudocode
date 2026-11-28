/*
 * XREFs of _PrivCopyOffloadCapable @ 0x18006FD50
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadGetVolumeName @ 0x18007011C (CopyOffloadGetVolumeName.c)
 *     CopyOffloadFreeContext @ 0x180070464 (CopyOffloadFreeContext.c)
 *     CopyOffloadIsSameVolume @ 0x1800704E8 (CopyOffloadIsSameVolume.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall PrivCopyOffloadCapable(HANDLE FileHandle, HANDLE a2, int a3, int a4, _QWORD *a5)
{
  unsigned __int64 v9; // rsi
  PRTL_CRITICAL_SECTION v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  ULONG_PTR *SpinCount; // rcx
  ULONG_PTR v14; // rdx
  ULONG_PTR **v15; // rax
  int v16; // r14d
  int v17; // edi
  _QWORD *v18; // rsi
  int v19; // r15d
  int i; // edi
  ULONG_PTR v21; // rdi
  int v22; // ecx
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rdx
  PVOID Heap; // rax
  signed __int64 v29; // rbx
  unsigned int v30; // [rsp+20h] [rbp-48h]
  _QWORD *v31; // [rsp+30h] [rbp-38h]
  PVOID P; // [rsp+40h] [rbp-28h]

  v30 = 0;
  v9 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
  if ( !g_OffloadCache )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x58uLL);
    v29 = (signed __int64)Heap;
    if ( !Heap )
      return 0LL;
    memset_0(Heap, 0, 0x58uLL);
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)v29);
    *(_QWORD *)(v29 + 80) = v29 + 72;
    *(_QWORD *)(v29 + 72) = v29 + 72;
    _InterlockedExchange((volatile __int32 *)(v29 + 64), v9);
    *(_DWORD *)(v29 + 68) = v9;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_OffloadCache, v29, 0LL) )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)v29);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v29);
    }
  }
  v10 = g_OffloadCache;
  v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x38uLL);
  v12 = v11;
  v31 = v11;
  if ( !v11 )
    return 0LL;
  memset_0(v11, 0, 0x38uLL);
  *v12 = FileHandle;
  v12[1] = a2;
  *((_DWORD *)v12 + 4) = a3;
  *((_DWORD *)v12 + 5) = a4;
  if ( !(unsigned int)CopyOffloadGetVolumeName(FileHandle) || !(unsigned int)CopyOffloadGetVolumeName(a2) )
  {
    CopyOffloadFreeContext(v12);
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
      v14 = *SpinCount;
      v15 = (ULONG_PTR **)SpinCount[1];
      if ( *(ULONG_PTR **)(*SpinCount + 8) != SpinCount || *v15 != SpinCount )
        __fastfail(3u);
      *v15 = (ULONG_PTR *)v14;
      *(_QWORD *)(v14 + 8) = v15;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
    ++HIDWORD(v10[1].OwningThread);
    LODWORD(v10[1].DebugInfo) = 0;
    _InterlockedExchange((volatile __int32 *)&v10[1].LockSemaphore, v9);
  }
  if ( (ULONG_PTR *)v10[1].SpinCount == &v10[1].SpinCount )
  {
    v18 = v31;
LABEL_25:
    v30 = 1;
  }
  else
  {
    v16 = 0;
    v17 = 0;
    v18 = v31;
    while ( v17 < *((_DWORD *)v31 + 8) )
      v16 += RtlUpcaseUnicodeChar(*(_WORD *)(v31[3] + 2LL * v17++));
    v19 = 0;
    for ( i = 0; i < *((_DWORD *)v31 + 12); ++i )
      v19 += RtlUpcaseUnicodeChar(*(_WORD *)(v31[5] + 2LL * i));
    v21 = v10[1].SpinCount;
    while ( 1 )
    {
      if ( *(_DWORD *)(v21 + 16) == v16 )
      {
        if ( (v22 = *(unsigned __int16 *)(v21 + 20), v23 = *((unsigned int *)v31 + 8), v22 == (_DWORD)v23)
          && !*(_WORD *)(v21 + 22)
          || *(unsigned __int16 *)(v21 + 22) == (_DWORD)v23 && !(_WORD)v22 )
        {
          if ( (unsigned int)CopyOffloadIsSameVolume(v21 + 24, v23, v31[3], (unsigned int)v23) )
            break;
        }
      }
      if ( *(_DWORD *)(v21 + 16) == v19 )
      {
        if ( (v24 = *(unsigned __int16 *)(v21 + 20), v25 = *((unsigned int *)v31 + 12), v24 == (_DWORD)v25)
          && !*(_WORD *)(v21 + 22)
          || *(unsigned __int16 *)(v21 + 22) == (_DWORD)v25 && !(_WORD)v24 )
        {
          if ( (unsigned int)CopyOffloadIsSameVolume(v21 + 24, v25, v31[5], (unsigned int)v25) )
            break;
        }
      }
      if ( *(_DWORD *)(v21 + 16) == v19 + v16 )
      {
        v26 = *((unsigned int *)v31 + 8);
        if ( __PAIR64__(*(unsigned __int16 *)(v21 + 22), *(unsigned __int16 *)(v21 + 20)) == __PAIR64__(
                                                                                               *((_DWORD *)v31 + 12),
                                                                                               v26)
          && (unsigned int)CopyOffloadIsSameVolume(v21 + 24, v26, v31[3], (unsigned int)v26)
          && (unsigned int)CopyOffloadIsSameVolume(
                             v21 + 2 * (*(unsigned __int16 *)(v21 + 20) + 12LL),
                             *((unsigned int *)v31 + 12),
                             v31[5],
                             *((unsigned int *)v31 + 12)) )
        {
          break;
        }
      }
      v21 = *(_QWORD *)v21;
      if ( &v10[1].SpinCount == (ULONG_PTR *)v21 )
        goto LABEL_25;
    }
  }
  if ( v30 )
  {
    *a5 = v18;
    ++v10[1].LockCount;
  }
  else
  {
    if ( v18 )
      CopyOffloadFreeContext(v18);
    ++HIDWORD(v10[1].DebugInfo);
  }
  RtlLeaveCriticalSection(v10);
  return v30;
}
