/*
 * XREFs of IppFreePacket @ 0x1C0077040
 * Callers:
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 *     IppLbIndicatePackets @ 0x1C0087418 (IppLbIndicatePackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppFreePacketList @ 0x1C0186B74 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C0186E38 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C009EED8 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppUninitializeNeighbor @ 0x1C00A30F0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C00A3154 (IppDeleteNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B1FB4 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppFreeEspBuffer @ 0x1C00E46D8 (IppFreeEspBuffer.c)
 *     IppCleanupSubInterface @ 0x1C017701C (IppCleanupSubInterface.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IppFreePacket(__int64 a1)
{
  char v2; // cl
  int *v3; // rdi
  int v4; // eax
  __int64 v5; // r14
  int v6; // eax
  _DWORD *v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // edx
  char v10; // al
  char v11; // cl
  int v12; // ebx
  char v13; // al
  __int64 v14; // r8
  __int64 *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rbx
  KIRQL v19; // r13
  __int64 v20; // rcx
  _QWORD *v21; // r8
  PVOID *v22; // rbx
  struct _IO_WORKITEM *v23; // rcx
  void *v24; // r9
  __int64 v25; // rbx
  __int64 v26; // r8
  _DWORD *v27; // r14
  __int64 v28; // rbx
  bool v29; // zf
  char v30; // al
  char v31; // cl
  volatile signed __int32 *v32; // rcx
  __int64 result; // rax
  signed __int64 v34; // rsi
  bool v35; // cc
  signed __int64 v36; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+48h] [rbp-40h] BYREF

  v2 = *(_BYTE *)(a1 + 176);
  if ( v2 >= 0 )
    goto LABEL_57;
  v3 = *(int **)(a1 + 208);
  v4 = *v3;
  if ( *v3 == 1701736521 && (v2 & 0x10) == 0 )
  {
    v5 = *((_QWORD *)v3 + 1);
    v6 = v3[1];
    v7 = *(_DWORD **)(v5 + 336);
    if ( v6 == 2 )
    {
      v8 = *(_DWORD *)(v5 + 312);
      if ( *(_DWORD *)(v5 + 308) > v8 && *(_DWORD *)(v5 + 304) > v8 || (v9 = v7[15], v6 = 2, v7[14] > v9) && v7[9] > v9 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 288), &LockHandle);
        while ( *(_DWORD *)(v5 + 296) )
          ;
        v10 = *((_BYTE *)v3 + 69);
        if ( (v10 & 1) == 0 && (v10 & 8) != 0 && v3[1] == 2 )
        {
          IppUninitializeNeighbor(v3);
          IppDeleteNeighbor(v3, 0LL);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v6 = v3[1];
      }
      if ( v6 == 2 )
      {
        v11 = *((_BYTE *)v3 + 69);
        v6 = 2;
        if ( (v11 & 1) == 0 && (v11 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 336LL) + 56LL));
          v6 = v3[1];
        }
      }
    }
    if ( v6 <= 0 )
      KeBugCheck(0x1Cu);
LABEL_29:
    if ( _InterlockedExchangeAdd(v3 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v3);
    goto LABEL_57;
  }
  if ( v4 != 1634496585 )
  {
    if ( v4 != 1701736521 )
      goto LABEL_57;
    v12 = v3[1];
    if ( v12 == 2 )
    {
      v13 = *((_BYTE *)v3 + 69);
      if ( (v13 & 1) == 0 && (v13 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 336LL) + 56LL));
        v12 = v3[1];
      }
    }
    if ( v12 <= 0 )
      goto LABEL_66;
    goto LABEL_29;
  }
  if ( v3[6] != 3 )
  {
    v14 = *((_QWORD *)v3 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v14
                                      + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
      || _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 0xFFFFFFFFFFFFFFFEuLL) != 2 )
    {
      goto LABEL_57;
    }
    v15 = (__int64 *)*((_QWORD *)v3 + 1);
    if ( *((_BYTE *)v3 + 60) == 69 )
    {
      v16 = *((_QWORD *)v3 + 21);
      if ( v16 )
        IppDereferenceLocalAddress(v16);
    }
    v17 = *v15;
    v18 = *((_QWORD *)v3 + 2);
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*v15 + 680));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 32), 0xFFFFFFFF) == 1 )
    {
      v20 = *(_QWORD *)(v18 + 16);
      if ( *(_QWORD *)(v20 + 8) != v18 + 16 || (v21 = *(_QWORD **)(v18 + 24), *v21 != v18 + 16) )
        __fastfail(3u);
      *v21 = v20;
      *(_QWORD *)(v20 + 8) = v21;
      --*(_DWORD *)(v17 + 704);
      FsbFree(v18);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 680), v19);
    v22 = (PVOID *)*((_QWORD *)v3 + 4);
    ExFreePoolWithTag(v22[1], 0);
    ExFreePoolWithTag(v22, 0);
    FsbFree(v3);
    if ( *((int *)v15 + 36) <= 0 )
      goto LABEL_66;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 36, 0xFFFFFFFF) != 1 )
      goto LABEL_57;
    v23 = (struct _IO_WORKITEM *)v15[17];
    v24 = v15;
    goto LABEL_56;
  }
  v25 = *((_QWORD *)v3 + 1);
  _InterlockedIncrement((volatile signed __int32 *)(v25 + 144));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v25 + 384), &v38);
  while ( *(_DWORD *)(v25 + 392) )
    ;
  v26 = *((_QWORD *)v3 + 4);
  v27 = (_DWORD *)*((_QWORD *)v3 + 1);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v26
                                    + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( *((int **)v3 + 9) != v3 + 18 )
    {
      IppDeleteAdaptiveTableEntry(v27 + 168);
      IppLeaveGroupAtFl(v3);
    }
    IppAddressTrace(
      4,
      (unsigned int)"Removing multicast group",
      *(_QWORD *)(*(_QWORD *)v27 + 40LL),
      **((_QWORD **)v3 + 2),
      v27[2]);
    IppCleanupLocalAddress(v3);
  }
  KeReleaseInStackQueuedSpinLock(&v38);
  if ( *(int *)(v25 + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 144), 0xFFFFFFFF) == 1 )
  {
    v23 = *(struct _IO_WORKITEM **)(v25 + 136);
    v24 = (void *)v25;
LABEL_56:
    IoQueueWorkItem(v23, IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v24);
  }
LABEL_57:
  if ( (*(_BYTE *)(a1 + 176) & 0x20) != 0 )
  {
    v28 = *(_QWORD *)(a1 + 200);
    v29 = *(_DWORD *)(v28 + 80) == 0;
    *(_DWORD *)(v28 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v29 )
      goto LABEL_66;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v28);
      FsbFree(v28);
    }
  }
  v30 = *(_BYTE *)(a1 + 176);
  v31 = v30 & 0x40;
  if ( (v30 & 0x10) != 0 )
  {
    if ( v31 )
      IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
    goto LABEL_69;
  }
  if ( !v31 )
    goto LABEL_69;
  v32 = *(volatile signed __int32 **)(a1 + 216);
  if ( *((int *)v32 + 1) <= 0 )
LABEL_66:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v32 + 1, 0xFFFFFFFF) == 1 )
    IppCleanupSubInterface((PVOID)v32);
LABEL_69:
  result = *(_QWORD *)(a1 + 320);
  if ( result )
  {
    v34 = _InterlockedExchangeAdd64((volatile signed __int64 *)(result + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v35 = v34 <= 1;
    v36 = v34 - 1;
    if ( v35 )
    {
      if ( v36 )
        __fastfail(0xEu);
      result = IppFreeEspBuffer(a1);
    }
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    return FsbFree(a1);
  return result;
}
