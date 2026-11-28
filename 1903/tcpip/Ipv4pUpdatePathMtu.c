/*
 * XREFs of Ipv4pUpdatePathMtu @ 0x1C01A4B78
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00BCA54 (Icmpv4pHandleError.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0040164 (IppGetScopeId.c)
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     IppFindPath @ 0x1C0093434 (IppFindPath.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppUpdatePathMtu @ 0x1C017E8A8 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C017E910 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rdi
  __int64 v4; // rbp
  char v7; // r12
  bool v8; // si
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_DWORD **)(a1 + 8);
  v4 = a3 + 16;
  v7 = 0;
  v8 = 0;
  v10 = *(_QWORD *)v3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( ***(_DWORD ***)(a1 + 16) != *(_DWORD *)(a3 + 12) )
    return 3221226011LL;
  ScopeId = IppGetScopeId(v3, a3 + 16);
  Path = IppFindPath(v10, 0LL, v4, ScopeId, (__int64)v3, a1);
  v14 = Path;
  if ( !Path )
    return 3221226021LL;
  v15 = *(_DWORD *)(Path + 92);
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
      v16 = *(_DWORD *)(Path + 92);
    }
    goto LABEL_16;
  }
  if ( v16 >= 0x44 && v16 < v17 )
  {
LABEL_16:
    if ( v16 >= (unsigned __int64)(unsigned __int16)word_1C020178C + 20 )
    {
      v20 = 0;
    }
    else
    {
      v16 = (unsigned __int16)word_1C020178C + 20;
      v20 = 16;
      v8 = (*(_BYTE *)(v14 + 40) & 0x10) == 0;
    }
    if ( v15 > v16 || v8 )
    {
      RtlAcquireScalableWriteLock(v10 + 768, &LockHandle);
      if ( *(_DWORD *)(v14 + 92) > v16 || v8 )
      {
        v7 = 1;
        *(_BYTE *)(v14 + 40) = v20 | *(_BYTE *)(v14 + 40) & 0xEF;
        IppUpdatePathMtu(v14, v16);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v7 )
        IppUpdatePathNotification(v10, v14);
    }
  }
  v21 = *(_DWORD *)(v14 + 80) == 0;
  *(_DWORD *)(v14 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v21 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 80), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse(v14);
    FsbFree(v14);
  }
  return 0LL;
}
