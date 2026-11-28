/*
 * XREFs of Ipv4pUpdatePathMtu @ 0x1C01A3098
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00C96D0 (Icmpv4pHandleError.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppFindPath @ 0x1C0070AC8 (IppFindPath.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppUpdatePathMtu @ 0x1C017C844 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C017C8AC (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  const void *v3; // rbp
  _LIST_ENTRY *v4; // rdi
  char v5; // r12
  bool v6; // si
  __int64 Flink; // r13
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v14; // rbx
  unsigned int Signature_high; // edx
  unsigned int v16; // edi
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int *v19; // rax
  char v20; // bp
  bool v21; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = (const void *)(a3 + 16);
  v4 = *(_LIST_ENTRY **)(a1 + 8);
  v5 = 0;
  v6 = 0;
  Flink = (__int64)v4->Flink;
  if ( ***(_DWORD ***)(a1 + 16) != *(_DWORD *)(a3 + 12) )
    return 3221226011LL;
  ScopeId = IppGetScopeId(v4, a3 + 16);
  Path = IppFindPath(Flink, 0LL, v3, ScopeId, v4, (_LIST_ENTRY *)a1);
  v14 = (__int64)Path;
  if ( !Path )
    return 3221226021LL;
  Signature_high = HIDWORD(Path[3].Signature);
  v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v17 = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !v16 )
  {
    if ( v17 < Signature_high || (v17 -= (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v17 <= Signature_high) )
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
      v16 = HIDWORD(Path[3].Signature);
    }
    goto LABEL_16;
  }
  if ( v16 >= 0x44 && v16 < v17 )
  {
LABEL_16:
    if ( v16 >= (unsigned __int64)(unsigned __int16)word_1C01FD7AC + 20 )
    {
      v20 = 0;
    }
    else
    {
      v16 = (unsigned __int16)word_1C01FD7AC + 20;
      v20 = 16;
      v6 = (*(_BYTE *)(v14 + 40) & 0x10) == 0;
    }
    if ( Signature_high > v16 || v6 )
    {
      RtlAcquireScalableWriteLock(Flink + 768, &LockHandle);
      if ( *(_DWORD *)(v14 + 92) > v16 || v6 )
      {
        v5 = 1;
        *(_BYTE *)(v14 + 40) = v20 | *(_BYTE *)(v14 + 40) & 0xEF;
        IppUpdatePathMtu(v14, v16);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v5 )
        IppUpdatePathNotification(Flink, v14);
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
