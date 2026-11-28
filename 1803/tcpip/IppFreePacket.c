/*
 * XREFs of IppFreePacket @ 0x1C0017FA0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0017B20 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     IppFreePacketList @ 0x1C015D7F4 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C015DCE4 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppUninitializeNeighbor @ 0x1C007FB38 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C007FB9C (IppDeleteNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0086040 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C0086084 (IppLeaveGroupAtFl.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IppFreePacket(__int64 a1)
{
  char v2; // cl
  int *v3; // rdi
  int v4; // eax
  __int64 v5; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v7; // ecx
  __int64 result; // rax
  char v9; // cl
  __int64 v10; // rbp
  __int64 v11; // r8
  _DWORD *v12; // r14
  __int64 v13; // rax
  int v14; // ecx
  _DWORD *v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  int v18; // ebp
  __int64 v19; // rdi
  bool v20; // zf
  __int64 v21; // r14
  char v22; // al
  struct _KLOCK_QUEUE_HANDLE v23; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v2 = *(_BYTE *)(a1 + 176);
  if ( v2 >= 0 )
    goto LABEL_8;
  v3 = *(int **)(a1 + 208);
  v4 = *v3;
  if ( *v3 == 1701736521 && (v2 & 0x10) == 0 )
  {
    v13 = *((_QWORD *)v3 + 1);
    v14 = v3[1];
    v15 = *(_DWORD **)(v13 + 336);
    if ( v14 == 2 )
    {
      v16 = *(_DWORD *)(v13 + 312);
      if ( *(_DWORD *)(v13 + 308) > v16 && *(_DWORD *)(v13 + 304) > v16
        || (v17 = v15[15], v14 = 2, v15[14] > v17) && v15[9] > v17 )
      {
        v21 = v13 + 288;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 288), &v23);
        while ( *(_DWORD *)(v21 + 8) )
          ;
        v22 = *((_BYTE *)v3 + 69);
        if ( (v22 & 1) == 0 && (v22 & 8) != 0 && v3[1] == 2 )
        {
          IppUninitializeNeighbor(v3);
          IppDeleteNeighbor(v3, 0LL);
        }
        KeReleaseInStackQueuedSpinLock(&v23);
        v14 = v3[1];
      }
      if ( v14 == 2 )
      {
        v14 = 2;
        if ( (*((_BYTE *)v3 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 336LL) + 56LL));
          v14 = v3[1];
        }
      }
    }
    if ( v14 <= 0 )
      KeBugCheck(0x1Cu);
LABEL_32:
    if ( _InterlockedExchangeAdd(v3 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v3);
    goto LABEL_8;
  }
  if ( v4 != 1634496585 )
  {
    if ( v4 != 1701736521 )
      goto LABEL_8;
    v18 = v3[1];
    if ( v18 == 2 )
    {
      v18 = 2;
      if ( (*((_BYTE *)v3 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 336LL) + 56LL));
        v18 = v3[1];
      }
    }
    if ( v18 <= 0 )
      KeBugCheck(0x1Cu);
    goto LABEL_32;
  }
  if ( v3[6] == 3 )
  {
    v10 = *((_QWORD *)v3 + 1);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 384), &LockHandle);
    while ( *(_DWORD *)(v10 + 392) )
      ;
    v11 = *((_QWORD *)v3 + 4);
    v12 = (_DWORD *)*((_QWORD *)v3 + 1);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v11
                                      + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      if ( *((int **)v3 + 9) != v3 + 18 )
      {
        IppDeleteAdaptiveTableEntry(v12 + 168);
        IppLeaveGroupAtFl(v3);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v12 + 40LL),
        **((_QWORD **)v3 + 2),
        v12[2]);
      IppCleanupLocalAddress(v3);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(int *)(v10 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v10 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v10);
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
    v19 = *(_QWORD *)(a1 + 200);
    v20 = *(_DWORD *)(v19 + 136) == 0;
    *(_DWORD *)(v19 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v20 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 136), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v19);
      FsbFree(v19);
    }
  }
  result = *(unsigned __int8 *)(a1 + 176);
  v9 = result & 0x40;
  if ( (result & 0x10) != 0 )
  {
    if ( v9 )
      result = IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
  }
  else if ( v9 )
  {
    result = IppDereferenceSubInterface(*(PVOID *)(a1 + 216));
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    return FsbFree(a1);
  return result;
}
