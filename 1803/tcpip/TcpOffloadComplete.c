/*
 * XREFs of TcpOffloadComplete @ 0x1C010C040
 * Callers:
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 *     TcpNlClientInitiateOffloadComplete @ 0x1C0110E30 (TcpNlClientInitiateOffloadComplete.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     OlmNotifyOffloadComplete @ 0x1C0101B88 (OlmNotifyOffloadComplete.c)
 *     TcpFailUpdate @ 0x1C010B5E0 (TcpFailUpdate.c)
 *     TcpOffloadAbortRequest @ 0x1C010BE80 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C010C288 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadForwardDatagrams @ 0x1C010C724 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C010D6B0 (TcpOffloadSendRequest.c)
 */

bool __fastcall TcpOffloadComplete(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rbx
  PSLIST_ENTRY v2; // r14
  int v3; // ebp
  bool v5; // r12
  __int64 v6; // rdx
  KIRQL v7; // di
  __int64 v8; // r8
  __int64 v9; // r9
  _SLIST_ENTRY *v10; // rcx
  int v11; // eax
  KSPIN_LOCK *v12; // rcx
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  _SLIST_ENTRY *v16; // rax
  int v17; // eax
  _DWORD *v18; // rcx
  unsigned int v19; // ecx
  unsigned int v20; // edx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rbx

  Next = ListEntry[4].Next;
  v2 = ListEntry + 14;
  v3 = *((_DWORD *)&ListEntry[1].Next + 2);
  v5 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Next);
  if ( v3 >= 0 )
  {
    v10 = v2[7].Next;
    if ( v10 )
    {
      LOBYTE(v6) = 1;
      NetioDereferenceNetBufferListChain(v10, v6, v8, v9);
    }
    while ( 1 )
    {
      if ( (*((_DWORD *)&Next[38].Next + 3) & 8) != 0 || ((__int64)Next[44].Next[5].Next & 4) != 0 )
      {
LABEL_26:
        OlmNotifyOffloadComplete((PKSPIN_LOCK)Next, v7, (__int64)ListEntry);
        return v5;
      }
      v11 = TcpOffloadSendRequest((PKSPIN_LOCK)Next);
      if ( v11 >= 0 )
        goto LABEL_7;
      v12 = (KSPIN_LOCK *)Next;
      if ( v11 == -1073741670 )
        goto LABEL_25;
      v13 = TcpOffloadReceiveRequest((PKSPIN_LOCK)Next);
      if ( (*((_BYTE *)&Next[29].Next + 10) & 2) != 0 || v13 && v13 != 259 )
      {
        if ( v13 == -1073741670 )
          goto LABEL_26;
        if ( Next[46].Next )
        {
          *((_QWORD *)&Next[46].Next + 1) = 0LL;
          Next[46].Next = 0LL;
          TcpOffloadForwardDatagrams((PKSPIN_LOCK)Next);
          goto LABEL_7;
        }
        if ( ((*((_DWORD *)&Next[6].Next + 3) - 5) & 0xFFFFFFFB) == 0 )
        {
          v14 = *((_QWORD *)&Next[31].Next + 1);
          if ( v14 )
          {
            if ( !*(_BYTE *)(v14 + 40) )
            {
              v15 = TcpOffloadDisconnectRequest((PKSPIN_LOCK)Next);
              if ( v15 >= 0 )
                goto LABEL_7;
              if ( v15 == -1073741670 )
                goto LABEL_24;
            }
          }
        }
        v16 = Next[32].Next;
        if ( !v16 || LOBYTE(v16[1].Next) )
          goto LABEL_26;
        v17 = TcpOffloadAbortRequest((PKSPIN_LOCK)Next, v7);
        if ( v17 < 0 )
        {
          if ( v17 != -1073741670 )
            goto LABEL_26;
LABEL_24:
          v12 = (KSPIN_LOCK *)Next;
LABEL_25:
          v7 = KeAcquireSpinLockRaiseToDpc(v12);
          goto LABEL_26;
        }
LABEL_7:
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Next);
      }
    }
  }
  TcpFailUpdate((__int64)Next, (__int64)&ListEntry[11]);
  if ( v3 == -1071443953 || v3 == -1071443950 )
    *((_DWORD *)&Next[38].Next + 3) |= 8u;
  v5 = TcpActivateDelegatedTcb(v18, (__int64)v2, v3, v7, 0LL);
  v19 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v20 = *(_DWORD *)TcpOffloadBlockPool - 1;
  if ( v19 < *(_DWORD *)TcpOffloadBlockPool )
    v20 = v19;
  v21 = v20;
  v22 = *((_QWORD *)TcpOffloadBlockPool + 4);
  v23 = *(_QWORD *)(v22 + 8 * v21);
  if ( !*(_BYTE *)(v23 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpOffloadBlockPool, *(_QWORD *)(v22 + 8 * v21));
  ++*(_DWORD *)(v23 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v23) < *(_WORD *)(v23 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v23, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v23 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v23 + 56))(ListEntry, v23);
  }
  return v5;
}
