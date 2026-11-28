/*
 * XREFs of Ipv4pUpdatePathMtu @ 0x1C018CA88
 * Callers:
 *     Icmpv4pHandleError @ 0x1C0099108 (Icmpv4pHandleError.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0045914 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0056BB4 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C009C54C (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C015A1D8 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C015A240 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  _LIST_ENTRY *v3; // rdi
  char v6; // r12
  bool v7; // si
  __int64 Flink; // r13
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v13; // rbx
  unsigned int Signature_high; // edx
  unsigned int v15; // edi
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  unsigned int *v18; // rax
  char v19; // bp
  _DWORD *v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rax
  _DWORD *v23; // rcx
  void *v24; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_LIST_ENTRY **)(a1 + 8);
  v6 = 0;
  v7 = 0;
  Flink = (__int64)v3->Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( ***(_DWORD ***)(a1 + 16) != *(_DWORD *)(a3 + 12) )
    return 3221226011LL;
  ScopeId = IppGetScopeId((__int64)v3, a3 + 16);
  Path = IppFindPath(Flink, 0LL, (const void *)(a3 + 16), ScopeId, v3, (_LIST_ENTRY *)a1);
  v13 = (__int64)Path;
  if ( !Path )
    return 3221226021LL;
  Signature_high = HIDWORD(Path[3].Signature);
  v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !v15 )
  {
    if ( v16 < Signature_high || (v16 -= (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v16 <= Signature_high) )
    {
      v17 = 0;
      v18 = Ipv4pMtuTable;
      while ( *v18 >= v16 )
      {
        ++v17;
        ++v18;
        if ( v17 >= 9 )
          goto LABEL_16;
      }
      v15 = *v18;
    }
    else
    {
      v15 = HIDWORD(Path[3].Signature);
    }
    goto LABEL_16;
  }
  if ( v15 >= 0x44 && v15 < v16 )
  {
LABEL_16:
    if ( v15 >= (unsigned __int64)(unsigned __int16)word_1C01FD6DC + 20 )
    {
      v19 = 0;
    }
    else
    {
      v15 = (unsigned __int16)word_1C01FD6DC + 20;
      v19 = 16;
      v7 = (*(_BYTE *)(v13 + 40) & 0x10) == 0;
    }
    if ( Signature_high > v15 || v7 )
    {
      RtlAcquireScalableWriteLock(Flink + 768, &LockHandle);
      if ( *(_DWORD *)(v13 + 92) > v15 || v7 )
      {
        v6 = 1;
        *(_BYTE *)(v13 + 40) = v19 | *(_BYTE *)(v13 + 40) & 0xEF;
        IppUpdatePathMtu(v13, v15);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v6 )
        IppUpdatePathNotification(Flink, v13);
    }
  }
  *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*(_DWORD *)(v13 + 80) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 80), 0xFFFFFFFF) == 1 )
  {
    v20 = *(_DWORD **)(v13 + 160);
    if ( v20 )
    {
      v21 = *(_DWORD *)(v13 + 152);
      if ( v21 )
      {
        v22 = *(_QWORD *)(v13 + 160);
        if ( !*(_BYTE *)(v13 + 72) && !v20[29] && v21 > v20[30] )
        {
          --v20[33];
          v22 = *(_QWORD *)(v13 + 160);
        }
        --*(_DWORD *)(v22 + 124);
        v20 = *(_DWORD **)(v13 + 160);
      }
      IppDereferenceRoute((__int64)v20);
      *(_QWORD *)(v13 + 160) = 0LL;
    }
    v23 = *(_DWORD **)(v13 + 168);
    if ( v23 )
    {
      if ( *v23 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v23);
      }
      else if ( *v23 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v23);
      }
      *(_QWORD *)(v13 + 168) = 0LL;
    }
    if ( *(_QWORD *)v13 )
      IppDereferenceLocalAddress(*(_QWORD *)v13);
    v24 = *(void **)(v13 + 176);
    if ( v24 )
      ExFreePoolWithTag(v24, 0x676E7049u);
    FsbFree(v13);
  }
  return 0LL;
}
