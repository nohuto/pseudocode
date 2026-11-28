/*
 * XREFs of IppForwardMulticastPackets @ 0x1C019195C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01916F4 (IppDispatchMfeQueuedPackets.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppForwardPackets @ 0x1C009AAA0 (IppForwardPackets.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C00E48D8 (IppCreateCopyPacketForForwarding.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppCreateClonePacketForForwarding @ 0x1C01912DC (IppCreateClonePacketForForwarding.c)
 *     IppCreateMfeForPacket @ 0x1C01914D8 (IppCreateMfeForPacket.c)
 *     IppDereferenceMfe @ 0x1C01916B4 (IppDereferenceMfe.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x1C01917D8 (IppEnqueuePacketToMfeUnderLock.c)
 *     IppFindMfeUnderLock @ 0x1C01918A4 (IppFindMfeUnderLock.c)
 *     IppIsMfeSetMemoryQuotaExceeded @ 0x1C0191F40 (IppIsMfeSetMemoryQuotaExceeded.c)
 *     IppMulticastForwardingTrace @ 0x1C0191F9C (IppMulticastForwardingTrace.c)
 *     IppNotifyMfeChange @ 0x1C0192030 (IppNotifyMfeChange.c)
 *     IppRestartMfeTimer @ 0x1C01923F4 (IppRestartMfeTimer.c)
 */

char __fastcall IppForwardMulticastPackets(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rdi
  const void *v5; // r15
  const char *v6; // r12
  __int64 v8; // rax
  __int64 v9; // r13
  unsigned __int8 v10; // al
  volatile signed __int32 *MfeUnderLock; // rbx
  __int64 v12; // rbp
  int v13; // ecx
  volatile signed __int32 *v14; // rdi
  __int64 v15; // rcx
  char *ClonePacketForForwarding; // rax
  __int64 v17; // rbp
  __int64 v18; // r8
  __int64 v20; // rbp
  __int64 CopyPacketForForwarding; // rax
  volatile signed __int32 *v22; // [rsp+40h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int8 v24; // [rsp+C0h] [rbp+8h]
  char v25; // [rsp+C8h] [rbp+10h]
  int v27; // [rsp+D8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a1;
  v5 = (const void *)a2[32];
  v6 = (const char *)a2[30];
  v8 = a2[34];
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v25 = 0;
  if ( (char *)v9 == Ipv4Global )
    v10 = *(_BYTE *)(v8 + 8);
  else
    v10 = *(_BYTE *)(v8 + 7);
  v24 = v10;
  if ( v10 <= 1u || (*(int (__fastcall **)(const char *))(v9 + 160))(v6) < 3 )
    return 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v3 + 712) + 16LL));
  MfeUnderLock = IppFindMfeUnderLock(*(_QWORD *)a1, v6, v5);
  v22 = MfeUnderLock;
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 712) + 24LL));
  v12 = *(_QWORD *)(v3 + 712);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 16), &LockHandle);
  while ( *(_DWORD *)(v12 + 24) )
    ;
  if ( !MfeUnderLock )
    goto LABEL_45;
  if ( *(volatile signed __int32 **)MfeUnderLock == MfeUnderLock )
  {
    IppDereferenceMfe((__int64)MfeUnderLock);
    MfeUnderLock = 0LL;
    v22 = 0LL;
  }
  else if ( !*((_DWORD *)MfeUnderLock + 15) )
  {
    IppRestartMfeTimer(MfeUnderLock);
  }
  if ( !MfeUnderLock )
  {
LABEL_45:
    v22 = IppFindMfeUnderLock(v3, v6, v5);
    MfeUnderLock = v22;
    if ( !v22 )
    {
      if ( !(unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 712)) )
      {
        IppCreateMfeForPacket(v3, (__int64)v6, (__int64)v5, (__int64)a2);
        IppNotifyMfeChange(v3, 0, (_DWORD)a2, a1);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return 0;
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v13 = *((_DWORD *)MfeUnderLock + 15) - 1;
  if ( *((_DWORD *)MfeUnderLock + 15) == 1 )
  {
    v20 = *(_QWORD *)(v3 + 712);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + 16), &LockHandle);
    while ( *(_DWORD *)(v20 + 24) )
      ;
    if ( *(volatile signed __int32 **)MfeUnderLock != MfeUnderLock
      && *((_DWORD *)MfeUnderLock + 28) < 4u
      && !(unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 712)) )
    {
      CopyPacketForForwarding = IppCreateCopyPacketForForwarding((__int64)a2, *(_QWORD *)(v3 + 40));
      if ( CopyPacketForForwarding )
        IppEnqueuePacketToMfeUnderLock((__int64)MfeUnderLock, CopyPacketForForwarding);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    goto LABEL_41;
  }
  ++*((_DWORD *)MfeUnderLock + 35);
  if ( v13 == 1 )
  {
    *((_QWORD *)MfeUnderLock + 18) += *(unsigned int *)(*(_QWORD *)(a2[1] + 8LL) + 24LL);
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a1 + 8) != *((_DWORD *)MfeUnderLock + 10) )
  {
    ++*((_DWORD *)MfeUnderLock + 38);
    IppNotifyMfeChange(v3, 2, (_DWORD)a2, a1);
LABEL_41:
    IppDereferenceMfe((__int64)MfeUnderLock);
    return 0;
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)MfeUnderLock + 12);
  *((_QWORD *)MfeUnderLock + 18) += *(unsigned int *)(*(_QWORD *)(a2[1] + 8LL) + 24LL);
  if ( v14 != MfeUnderLock + 24 )
  {
    do
    {
      v15 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 8LL);
      if ( v24 > *(_BYTE *)(v15 + 457) )
      {
        ClonePacketForForwarding = IppCreateClonePacketForForwarding((__int64)a2, (char *)v9);
        v17 = (__int64)ClonePacketForForwarding;
        if ( ClonePacketForForwarding )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v14 + 2) + 4LL));
          v18 = *((_QWORD *)v14 + 2);
          ClonePacketForForwarding[176] |= 0x80u;
          *((_QWORD *)ClonePacketForForwarding + 26) = v18;
          if ( IppForwardPackets(v9, a1, *(_QWORD *)(v18 + 8), (__int64)ClonePacketForForwarding, v18, 0, 0, &v27) )
          {
            ++*((_DWORD *)v14 + 6);
            v25 = 1;
            **(_QWORD **)(a3 + 8) = v17;
            *(_QWORD *)(a3 + 8) = v17;
          }
          else
          {
            IppCompleteAndFreePacketList(v17, 0);
          }
        }
      }
      else
      {
        IppMulticastForwardingTrace(v15, v9, *(_DWORD *)(a1 + 8), (_DWORD)v6, (__int64)v5);
      }
      v14 = *(volatile signed __int32 **)v14;
    }
    while ( v14 != MfeUnderLock + 24 );
    MfeUnderLock = v22;
  }
  IppDereferenceMfe((__int64)MfeUnderLock);
  return v25;
}
