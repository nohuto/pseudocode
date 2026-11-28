/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C00A0E54
 * Callers:
 *     IppProcessJoinRequest @ 0x1C00A0D80 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C0182374 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C01826FC (IppProcessSetMulticastFilter.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppDestroyMulticastSessionState @ 0x1C009F1A0 (IppDestroyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C00A0888 (IppCreateMulticastSessionStateComplete.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C00A102C (IppFindInterfaceByIndexUnderLock.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A1060 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C00A1208 (IppAddSourcesToMulticastSessionState.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r15
  KIRQL v14; // bl
  __int64 InterfaceByIndexUnderLock; // rax
  __int64 v16; // r14
  _QWORD *PoolWithTagPriority; // rbx
  void *v18; // rax
  __int64 v19; // rdi
  int LocalMulticastAddressUnderLock; // esi
  __int64 result; // rax
  __int64 v22; // rdx
  bool v23; // zf
  size_t Size; // [rsp+20h] [rbp-C9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-B9h] BYREF
  _QWORD v26[26]; // [rsp+50h] [rbp-99h] BYREF
  int v27; // [rsp+130h] [rbp+47h]
  __int64 v28; // [rsp+140h] [rbp+57h]

  v10 = *(_QWORD *)(a3 + 40);
  v27 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a5 )
  {
    v14 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 144));
    InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(a3, a5);
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 152));
    v16 = InterfaceByIndexUnderLock;
    KeLowerIrql(v14);
    if ( v16 )
      goto LABEL_3;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_40107a4ba2d13cc0cf5df0e6cb95a25f_Traceguids);
    }
    return 3221225793LL;
  }
  else
  {
    memset(v26, 0, 0x98uLL);
    v26[0] = a3;
    v26[8] = a4;
    result = IppJoinPath(v10, (__int64)v26);
    if ( (int)result >= 0 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)v26[15] + 8LL);
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 144));
      v22 = v26[15];
      v23 = *(_DWORD *)(v26[15] + 80LL) == 0;
      *(_DWORD *)(v26[15] + 84LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v23 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(v26[15]);
        FsbFree(v26[15]);
      }
LABEL_3:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
      if ( PoolWithTagPriority )
      {
        v18 = (void *)FsbAllocate(MulticastSessionStatePool);
        v19 = (__int64)v18;
        if ( v18 )
        {
          memset(v18, 0, 0x40uLL);
          *(_DWORD *)(v19 + 24) = a6;
          *(_QWORD *)(v19 + 16) = a2;
          *(_QWORD *)(v19 + 40) = v19 + 32;
          *(_QWORD *)(v19 + 32) = v19 + 32;
          LODWORD(Size) = v27;
          LocalMulticastAddressUnderLock = IppAddSourcesToMulticastSessionState(v10, v19, a7, a8, Size);
          if ( LocalMulticastAddressUnderLock >= 0 )
          {
            PoolWithTagPriority[1] = a9;
            PoolWithTagPriority[2] = a10;
            *PoolWithTagPriority = v19;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 384), &LockHandle);
            while ( *(_DWORD *)(v16 + 392) )
              ;
            LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(a4);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppDereferenceInterface((PVOID)v16);
            if ( LocalMulticastAddressUnderLock != 259 )
            {
              if ( LocalMulticastAddressUnderLock < 0 )
                IppDestroyMulticastSessionState(v19);
              else
                LocalMulticastAddressUnderLock = IppCreateMulticastSessionStateComplete(
                                                   v28,
                                                   v19,
                                                   LocalMulticastAddressUnderLock);
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)LocalMulticastAddressUnderLock;
          }
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v19);
LABEL_30:
          IppDereferenceInterface((PVOID)v16);
          return (unsigned int)LocalMulticastAddressUnderLock;
        }
        ExFreePoolWithTag(PoolWithTagPriority, 0);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_40107a4ba2d13cc0cf5df0e6cb95a25f_Traceguids);
      }
      LocalMulticastAddressUnderLock = -1073741670;
      goto LABEL_30;
    }
  }
  return result;
}
