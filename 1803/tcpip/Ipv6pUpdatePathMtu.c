/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x1C0186954
 * Callers:
 *     Icmpv6pHandleError @ 0x1C018C2AC (Icmpv6pHandleError.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFindPath @ 0x1C014DDD0 (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C01509B0 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C0150A30 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rbp
  unsigned int *v5; // rdi
  char v6; // r15
  bool v7; // si
  __int64 v10; // r14
  __int64 v11; // r9
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v15; // rbx
  unsigned int v16; // eax
  unsigned int v17; // edi
  char v18; // bp
  bool v19; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = a3 + 24;
  v5 = *(unsigned int **)(a1 + 8);
  v6 = 0;
  v7 = 0;
  v10 = *(_QWORD *)v5;
  v11 = **(_QWORD **)v3 - *(_QWORD *)(a3 + 8);
  if ( !v11 )
    v11 = *(_QWORD *)(*(_QWORD *)v3 + 8LL) - *(_QWORD *)(a3 + 16);
  if ( v11 )
    return 3221226011LL;
  ScopeId = IppGetScopeId(v5, a3 + 24);
  Path = IppFindPath(v10, 0LL, v4, ScopeId, (__int64)v5, a1);
  v15 = Path;
  if ( !Path )
    return 3221226021LL;
  v16 = *(_DWORD *)(Path + 148);
  v17 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
  if ( v17 >= 0x500 )
  {
    v18 = 0;
  }
  else
  {
    v17 = 1280;
    v18 = 16;
    v7 = (*(_BYTE *)(v15 + 40) & 0x10) == 0;
  }
  if ( v16 > v17 || v7 )
  {
    RtlAcquireScalableWriteLock(v10 + 768, &LockHandle);
    if ( *(_DWORD *)(v15 + 148) > v17 || v7 )
    {
      v6 = 1;
      *(_BYTE *)(v15 + 40) = v18 | *(_BYTE *)(v15 + 40) & 0xEF;
      IppUpdatePathMtu(v15, v17);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6 )
      IppUpdatePathNotification(v10, v15);
  }
  v19 = *(_DWORD *)(v15 + 136) == 0;
  *(_DWORD *)(v15 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v19 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 136), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse(v15);
    FsbFree();
  }
  return 0LL;
}
