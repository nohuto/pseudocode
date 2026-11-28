/*
 * XREFs of WfpAleInsertPeerInformation @ 0x1C01691C0
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1C0042700 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C00430B4 (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepLookupPeerInformation @ 0x1C009E5F8 (WfpAlepLookupPeerInformation.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00B9D68 (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpAleInsertPeerInformation(_LIST_ENTRY *a1, __int16 a2, void *a3, __int16 a4, PSLIST_ENTRY *Size)
{
  PSLIST_ENTRY *v5; // r12
  PSLIST_ENTRY v6; // rsi
  _QWORD *v7; // r14
  int v11; // r10d
  unsigned int v13; // r10d
  __int64 v14; // rdi
  __int64 v15; // rax
  PSLIST_ENTRY v16; // rbx
  __int16 v17; // ax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v19; // rcx
  unsigned int v20; // r8d
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  unsigned int v25; // r8d
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rbx
  PSLIST_ENTRY v31; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR v32; // [rsp+38h] [rbp-20h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-18h] BYREF
  _LIST_ENTRY *v34; // [rsp+A0h] [rbp+48h] BYREF
  struct _LOCK_STATE_EX v35; // [rsp+A8h] [rbp+50h] BYREF
  void *Src; // [rsp+B0h] [rbp+58h]
  __int16 v37; // [rsp+B8h] [rbp+60h] BYREF

  v37 = a4;
  Src = a3;
  v34 = a1;
  v5 = Size;
  v31 = 0LL;
  v6 = 0LL;
  v7 = peerAddrV4PPLookasideList;
  v32 = 0LL;
  *Size = 0LL;
  ListEntry = 0LL;
  if ( a2 == 23 )
    v7 = peerAddrV6PPLookasideList;
  v11 = 16;
  if ( a2 != 23 )
    v11 = 4;
  LODWORD(Size) = v11;
  WfpUpdateHash((unsigned __int8 *)&v34, 8u, &v32);
  WfpUpdateHash((unsigned __int8 *)a3, v13, &v32);
  WfpUpdateHash((unsigned __int8 *)&v37, 2u, &v32);
  v32 = (v32 << gAleNumHashEntryBits) | 2;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v35);
  v14 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, &v32, (const void ***)&v31);
  if ( (_DWORD)v14 != -1073741275 )
    goto LABEL_12;
  v14 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &v31);
  if ( v14 )
    goto LABEL_24;
  v15 = WfpAllocateFromPerProcessorLookasideList((__int64)v7, &ListEntry);
  v16 = v31;
  v14 = v15;
  if ( v15 )
  {
    v6 = ListEntry;
  }
  else
  {
    memset(v31, 0, 0x70uLL);
    v6 = ListEntry;
    memmove(ListEntry, Src, (unsigned int)Size);
    v16[6].Next = (_SLIST_ENTRY *)v32;
    v17 = v37;
    v16[2].Next = (_SLIST_ENTRY *)a1;
    *((_WORD *)&v16[2].Next + 4) = a2;
    v16[3].Next = v6;
    *((_WORD *)&v16[3].Next + 4) = v17;
    v14 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v16[5]);
    if ( !v14 )
    {
      *((_BYTE *)&v16[4].Next + 8) = 1;
      Blink = a1[37].Blink;
      v19 = (_LIST_ENTRY *)(&v16->Next + 1);
      if ( Blink->Flink != &a1[37] )
        __fastfail(3u);
      v19->Flink = a1 + 37;
      v16[1].Next = (_SLIST_ENTRY *)Blink;
      Blink->Flink = v19;
      a1[37].Blink = v19;
      *((_BYTE *)&v16[6].Next + 8) = 1;
      _InterlockedIncrement((volatile signed __int32 *)&v16[1].Next + 2);
      v6 = ListEntry;
LABEL_12:
      if ( !v14 )
      {
        *v5 = v31;
        goto LABEL_33;
      }
      v16 = v31;
    }
  }
  if ( !v6 )
    goto LABEL_25;
  v20 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v21 = *(_DWORD *)v7 - 1;
  if ( v20 < *(_DWORD *)v7 )
    v21 = v20;
  v22 = v21;
  v23 = v7[4];
  v24 = *(_QWORD *)(v23 + 8 * v22);
  if ( !*(_BYTE *)(v24 + 112) )
    PplpLazyInitializeLookasideList((__int64)v7, *(_QWORD *)(v23 + 8 * v22));
  ++*(_DWORD *)(v24 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v24 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v24 + 56))(ListEntry, v24);
  }
LABEL_24:
  v16 = v31;
LABEL_25:
  if ( v16 )
  {
    v25 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v26 = *(_DWORD *)peerInfoPPLookasideList - 1;
    if ( v25 < *(_DWORD *)peerInfoPPLookasideList )
      v26 = v25;
    v27 = v26;
    v28 = *((_QWORD *)peerInfoPPLookasideList + 4);
    v29 = *(_QWORD *)(v28 + 8 * v27);
    if ( !*(_BYTE *)(v29 + 112) )
      PplpLazyInitializeLookasideList((__int64)peerInfoPPLookasideList, *(_QWORD *)(v28 + 8 * v27));
    ++*(_DWORD *)(v29 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v29) < *(_WORD *)(v29 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v29, v31);
    }
    else
    {
      ++*(_DWORD *)(v29 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v29 + 56))(v31, v29);
    }
  }
LABEL_33:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v35);
  if ( v14 )
    WfpReportError(v14, (int)"WfpAleInsertPeerInformation");
  return v14;
}
