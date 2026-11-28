/*
 * XREFs of IppFreePacket @ 0x1C0031610
 * Callers:
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0031130 (IppReceiveHeaderBatch.c)
 *     IppLbIndicatePackets @ 0x1C00580F0 (IppLbIndicatePackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0077530 (IppDispatchReceivePacketHelper.c)
 *     IppFreePacketList @ 0x1C0187E24 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C0188124 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C0096340 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0096C24 (IppDeleteNeighbor.c)
 *     IppLeaveGroupAtFl @ 0x1C009A614 (IppLeaveGroupAtFl.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009DD20 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupSubInterface @ 0x1C0178444 (IppCleanupSubInterface.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall IppFreePacket(__int64 a1)
{
  char v1; // al
  int *v3; // rdi
  int v4; // ecx
  __int64 v5; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v7; // ecx
  __int64 result; // rax
  __int64 v9; // rdi
  bool v10; // zf
  __int64 v11; // rax
  _DWORD *v12; // rdx
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  __int64 v16; // rbp
  __int64 v17; // r8
  _BYTE *v18; // r14
  volatile signed __int32 *v19; // rcx
  __int64 v20; // r14
  char v21; // al
  int v22; // ebp
  _DWORD *v23; // r8
  __int64 v24; // r9
  int v25; // [rsp+28h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+70h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-30h] BYREF

  v1 = *(_BYTE *)(a1 + 176);
  if ( v1 >= 0 )
    goto LABEL_8;
  v3 = *(int **)(a1 + 208);
  v4 = *v3;
  if ( *v3 == 1701736521 && (v1 & 0x10) == 0 )
  {
    v11 = *((_QWORD *)v3 + 1);
    v12 = *(_DWORD **)(v11 + 336);
    memset(&v26, 0, sizeof(v26));
    v13 = v3[1];
    if ( v13 == 2 )
    {
      v14 = *(_DWORD *)(v11 + 312);
      if ( *(_DWORD *)(v11 + 308) > v14 && *(_DWORD *)(v11 + 304) > v14
        || (v15 = v12[15], v13 = 2, v12[14] > v15) && v12[9] > v15 )
      {
        v20 = v11 + 288;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 288), &v26);
        while ( *(_DWORD *)(v20 + 8) )
          ;
        v21 = *((_BYTE *)v3 + 69);
        if ( (v21 & 1) == 0 && (v21 & 8) != 0 && v3[1] == 2 )
        {
          IppUninitializeNeighbor(v3);
          IppDeleteNeighbor(v3, 0LL);
        }
        KeReleaseInStackQueuedSpinLock(&v26);
        v13 = v3[1];
      }
      if ( v13 == 2 )
      {
        v13 = 2;
        if ( (*((_BYTE *)v3 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 336LL) + 56LL));
          v13 = v3[1];
        }
      }
    }
    if ( v13 <= 0 )
      KeBugCheck(0x1Cu);
LABEL_23:
    if ( _InterlockedExchangeAdd(v3 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v3);
    goto LABEL_8;
  }
  if ( v4 != 1634496585 )
  {
    if ( v4 != 1701736521 )
      goto LABEL_8;
    v22 = v3[1];
    if ( v22 == 2 )
    {
      v22 = 2;
      if ( (*((_BYTE *)v3 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 336LL) + 56LL));
        v22 = v3[1];
      }
    }
    if ( v22 <= 0 )
      goto LABEL_71;
    goto LABEL_23;
  }
  if ( v3[6] == 3 )
  {
    v16 = *((_QWORD *)v3 + 1);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 384), &LockHandle);
    while ( *(_DWORD *)(v16 + 392) )
      ;
    v17 = *((_QWORD *)v3 + 4);
    v18 = (_BYTE *)*((_QWORD *)v3 + 1);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v17
                                      + (unsigned int)(*(_DWORD *)(v17 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v17 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      if ( *((int **)v3 + 9) != v3 + 18 )
      {
        IppDeleteAdaptiveTableEntry(v18 + 672);
        IppLeaveGroupAtFl(v3);
      }
      if ( (byte_1C020ACB4 & 0x10) != 0 )
      {
        v23 = *(_DWORD **)v18;
        v24 = *(_QWORD *)(*(_QWORD *)v18 + 40LL);
        if ( (char *)v24 == &Ipv4Global )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (v18[404] & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(v24 + 8),
              v25,
              0,
              0LL,
              0,
              ***((_DWORD ***)v3 + 2),
              0LL,
              4,
              *v23);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
               && (!TcpipTraceFiltersExist || (v18[404] & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)(v24 + 8),
            v25,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(v24 + 16) + 6LL),
            0,
            **((_QWORD **)v3 + 2),
            6,
            *v23);
        }
      }
      IppCleanupLocalAddress(v3);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(int *)(v16 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v16 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v16);
  }
  else
  {
    v5 = *((_QWORD *)v3 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v5 + 20) == 48 )
      v7 = LockArray_high % 0x30;
    else
      v7 = LockArray_high % *(_DWORD *)(v5 + 20);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v5 + *(_DWORD *)(v5 + 16) * v7),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v3);
    }
  }
LABEL_8:
  if ( (*(_BYTE *)(a1 + 176) & 0x20) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 200);
    v10 = *(_DWORD *)(v9 + 80) == 0;
    *(_DWORD *)(v9 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v10 )
      goto LABEL_71;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v9);
      FsbFree(v9);
    }
  }
  result = *(unsigned __int8 *)(a1 + 176);
  if ( (result & 0x40) == 0 )
    goto LABEL_10;
  v19 = *(volatile signed __int32 **)(a1 + 216);
  if ( (result & 0x10) != 0 )
  {
    result = IppDereferenceLocalAddress(v19);
    goto LABEL_10;
  }
  if ( *((int *)v19 + 1) <= 0 )
LABEL_71:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v19 + 1, 0xFFFFFFFF) == 1 )
    result = IppCleanupSubInterface((PVOID)v19);
LABEL_10:
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    return FsbFree(a1);
  return result;
}
