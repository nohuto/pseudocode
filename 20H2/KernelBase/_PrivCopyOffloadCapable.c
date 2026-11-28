/*
 * XREFs of _PrivCopyOffloadCapable @ 0x180076E64
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadGetVolumeName @ 0x18007724C (CopyOffloadGetVolumeName.c)
 *     CopyOffloadFreeContext @ 0x180077598 (CopyOffloadFreeContext.c)
 *     CopyOffloadIsSameVolume @ 0x18007761C (CopyOffloadIsSameVolume.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall PrivCopyOffloadCapable(HANDLE FileHandle, HANDLE a2, int a3, int a4, _QWORD *a5)
{
  unsigned __int64 v9; // rsi
  PRTL_CRITICAL_SECTION v10; // rbx
  _QWORD *v11; // rdi
  int v12; // r14d
  int v13; // edi
  _QWORD *v14; // rsi
  int v15; // r15d
  int i; // edi
  ULONG_PTR v17; // rdi
  int v18; // ecx
  __int64 v19; // rdx
  ULONG_PTR *SpinCount; // rcx
  ULONG_PTR v21; // rdx
  ULONG_PTR **v22; // rax
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rdx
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
  if ( !v11 )
    return 0LL;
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
      v21 = *SpinCount;
      v22 = (ULONG_PTR **)SpinCount[1];
      if ( *(ULONG_PTR **)(*SpinCount + 8) != SpinCount || *v22 != SpinCount )
        __fastfail(3u);
      *v22 = (ULONG_PTR *)v21;
      *(_QWORD *)(v21 + 8) = v22;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
    ++HIDWORD(v10[1].OwningThread);
    LODWORD(v10[1].DebugInfo) = 0;
    _InterlockedExchange((volatile __int32 *)&v10[1].LockSemaphore, v9);
  }
  if ( (ULONG_PTR *)v10[1].SpinCount == &v10[1].SpinCount )
  {
    v14 = v11;
LABEL_20:
    v29 = 1;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    v14 = v30;
    while ( v13 < *((_DWORD *)v30 + 8) )
      v12 += RtlUpcaseUnicodeChar(*(_WORD *)(v30[3] + 2LL * v13++));
    v15 = 0;
    for ( i = 0; i < *((_DWORD *)v30 + 12); ++i )
      v15 += RtlUpcaseUnicodeChar(*(_WORD *)(v30[5] + 2LL * i));
    v17 = v10[1].SpinCount;
    while ( 1 )
    {
      if ( *(_DWORD *)(v17 + 16) == v12 )
      {
        if ( (v18 = *(unsigned __int16 *)(v17 + 20), v19 = *((unsigned int *)v30 + 8), v18 == (_DWORD)v19)
          && !*(_WORD *)(v17 + 22)
          || *(unsigned __int16 *)(v17 + 22) == (_DWORD)v19 && !(_WORD)v18 )
        {
          if ( (unsigned int)CopyOffloadIsSameVolume(v17 + 24, v19, v30[3], (unsigned int)v19) )
            break;
        }
      }
      if ( *(_DWORD *)(v17 + 16) == v15 )
      {
        if ( (v23 = *(unsigned __int16 *)(v17 + 20), v24 = *((unsigned int *)v30 + 12), v23 == (_DWORD)v24)
          && !*(_WORD *)(v17 + 22)
          || *(unsigned __int16 *)(v17 + 22) == (_DWORD)v24 && !(_WORD)v23 )
        {
          if ( (unsigned int)CopyOffloadIsSameVolume(v17 + 24, v24, v30[5], (unsigned int)v24) )
            break;
        }
      }
      if ( *(_DWORD *)(v17 + 16) == v15 + v12 )
      {
        v25 = *((unsigned int *)v30 + 8);
        if ( __PAIR64__(*(unsigned __int16 *)(v17 + 22), *(unsigned __int16 *)(v17 + 20)) == __PAIR64__(
                                                                                               *((_DWORD *)v30 + 12),
                                                                                               v25)
          && (unsigned int)CopyOffloadIsSameVolume(v17 + 24, v25, v30[3], (unsigned int)v25)
          && (unsigned int)CopyOffloadIsSameVolume(
                             v17 + 2 * (*(unsigned __int16 *)(v17 + 20) + 12LL),
                             *((unsigned int *)v30 + 12),
                             v30[5],
                             *((unsigned int *)v30 + 12)) )
        {
          break;
        }
      }
      v17 = *(_QWORD *)v17;
      if ( &v10[1].SpinCount == (ULONG_PTR *)v17 )
        goto LABEL_20;
    }
  }
  if ( v29 )
  {
    *a5 = v14;
    ++v10[1].LockCount;
  }
  else
  {
    CopyOffloadFreeContext(v14);
    ++HIDWORD(v10[1].DebugInfo);
  }
  RtlLeaveCriticalSection(v10);
  return v29;
}
