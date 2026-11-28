/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x1C01AA250
 * Callers:
 *     Icmpv6pHandleError @ 0x1C000691C (Icmpv6pHandleError.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0040164 (IppGetScopeId.c)
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     IppFindPath @ 0x1C0093434 (IppFindPath.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppUpdatePathMtu @ 0x1C017E8A8 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C017E910 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  __int64 v4; // rbp
  char v7; // r15
  bool v8; // si
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v15; // rbx
  unsigned int v16; // eax
  unsigned int v17; // edi
  char v18; // bp
  bool v19; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_DWORD **)(a1 + 8);
  v4 = a3 + 24;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)v3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = *(_QWORD *)(a1 + 16);
  v11 = **(_QWORD **)v10 - *(_QWORD *)(a3 + 8);
  if ( !v11 )
    v11 = *(_QWORD *)(*(_QWORD *)v10 + 8LL) - *(_QWORD *)(a3 + 16);
  if ( v11 )
    return 3221226011LL;
  ScopeId = IppGetScopeId(v3, a3 + 24);
  Path = IppFindPath(v9, 0LL, v4, ScopeId, (__int64)v3, a1);
  v15 = Path;
  if ( !Path )
    return 3221226021LL;
  v16 = *(_DWORD *)(Path + 92);
  v17 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
  if ( v17 >= 0x500 )
  {
    v18 = 0;
  }
  else
  {
    v17 = 1280;
    v18 = 16;
    v8 = (*(_BYTE *)(v15 + 40) & 0x10) == 0;
  }
  if ( v16 > v17 || v8 )
  {
    RtlAcquireScalableWriteLock(v9 + 768, &LockHandle);
    if ( *(_DWORD *)(v15 + 92) > v17 || v8 )
    {
      v7 = 1;
      *(_BYTE *)(v15 + 40) = v18 | *(_BYTE *)(v15 + 40) & 0xEF;
      IppUpdatePathMtu(v15, v17);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
      IppUpdatePathNotification(v9, v15);
  }
  v19 = *(_DWORD *)(v15 + 80) == 0;
  *(_DWORD *)(v15 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v19 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 80), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse(v15);
    FsbFree(v15);
  }
  return 0LL;
}
