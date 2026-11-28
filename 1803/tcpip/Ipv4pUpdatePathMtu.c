/*
 * XREFs of Ipv4pUpdatePathMtu @ 0x1C017DCE0
 * Callers:
 *     Icmpv4pHandleError @ 0x1C008F3D4 (Icmpv4pHandleError.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFindPath @ 0x1C014DDD0 (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C01509B0 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C0150A30 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int *v4; // rdi
  char v5; // r12
  bool v6; // si
  __int64 v10; // r13
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v14; // rbx
  unsigned int v15; // edx
  unsigned int v16; // edi
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int *v19; // rax
  char v20; // bp
  bool v21; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v3 = a3 + 16;
  v4 = *(unsigned int **)(a1 + 8);
  v5 = 0;
  v6 = 0;
  v10 = *(_QWORD *)v4;
  if ( ***(_DWORD ***)(a1 + 16) != *(_DWORD *)(a3 + 12) )
    return 3221226011LL;
  ScopeId = IppGetScopeId(v4, a3 + 16);
  Path = IppFindPath(v10, 0LL, v3, ScopeId, (__int64)v4, a1);
  v14 = Path;
  if ( !Path )
    return 3221226021LL;
  v15 = *(_DWORD *)(Path + 148);
  v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v17 = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !v16 )
  {
    if ( v17 < v15 || (v17 -= (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v17 <= v15) )
    {
      v18 = 0;
      v19 = Ipv4pMtuTable;
      while ( *v19 >= v17 )
      {
        ++v18;
        ++v19;
        if ( v18 >= 9 )
          goto LABEL_16;
      }
      v16 = *v19;
    }
    else
    {
      v16 = *(_DWORD *)(Path + 148);
    }
    goto LABEL_16;
  }
  if ( v16 >= 0x44 && v16 < v17 )
  {
LABEL_16:
    if ( v16 >= (unsigned __int64)(unsigned __int16)word_1C01E0704 + 20 )
    {
      v20 = 0;
    }
    else
    {
      v16 = (unsigned __int16)word_1C01E0704 + 20;
      v20 = 16;
      v6 = (*(_BYTE *)(v14 + 40) & 0x10) == 0;
    }
    if ( v15 > v16 || v6 )
    {
      RtlAcquireScalableWriteLock(v10 + 768, &LockHandle);
      if ( *(_DWORD *)(v14 + 148) > v16 || v6 )
      {
        v5 = 1;
        *(_BYTE *)(v14 + 40) = v20 | *(_BYTE *)(v14 + 40) & 0xEF;
        IppUpdatePathMtu(v14, v16);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v5 )
        IppUpdatePathNotification(v10, v14);
    }
  }
  v21 = *(_DWORD *)(v14 + 136) == 0;
  *(_DWORD *)(v14 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v21 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 136), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse(v14);
    FsbFree(v14);
  }
  return 0LL;
}
