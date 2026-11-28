/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C008A184
 * Callers:
 *     IppProcessJoinRequest @ 0x1C008A0B0 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C01569E0 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C0156D68 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0089864 (IppCreateMulticastSessionStateComplete.c)
 *     IppDestroyMulticastSessionState @ 0x1C0089AC4 (IppDestroyMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008A310 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C008A55C (IppAddSourcesToMulticastSessionState.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // rsi
  int v14; // r13d
  __int64 InterfaceByIndex; // r14
  _QWORD *PoolWithTagPriority; // rbx
  void *v17; // rax
  __int64 v18; // rdi
  int LocalMulticastAddressUnderLock; // esi
  __int64 result; // rax
  __int64 v21; // rdx
  bool v22; // zf
  size_t Size; // [rsp+28h] [rbp-C9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-B9h] BYREF
  _QWORD v25[20]; // [rsp+58h] [rbp-99h] BYREF

  v10 = *(_QWORD *)(a3 + 40);
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a3, a5);
    if ( InterfaceByIndex )
      goto LABEL_3;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_40107a4ba2d13cc0cf5df0e6cb95a25f_Traceguids, a5);
    }
    return 3221225793LL;
  }
  else
  {
    memset(v25, 0, 0x98uLL);
    v25[0] = a3;
    v25[8] = a4;
    result = IppJoinPath(v10, (__int64)v25);
    if ( (int)result >= 0 )
    {
      InterfaceByIndex = *(_QWORD *)(*(_QWORD *)v25[15] + 8LL);
      _InterlockedIncrement((volatile signed __int32 *)(InterfaceByIndex + 144));
      v21 = v25[15];
      v22 = *(_DWORD *)(v25[15] + 136LL) == 0;
      *(_DWORD *)(v25[15] + 140LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v22 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 136), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(v25[15]);
        FsbFree(v25[15]);
      }
LABEL_3:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
      if ( PoolWithTagPriority )
      {
        v17 = (void *)FsbAllocate(MulticastSessionStatePool);
        v18 = (__int64)v17;
        if ( v17 )
        {
          memset(v17, 0, 0x40uLL);
          *(_DWORD *)(v18 + 24) = a6;
          *(_QWORD *)(v18 + 16) = a2;
          *(_QWORD *)(v18 + 40) = v18 + 32;
          *(_QWORD *)(v18 + 32) = v18 + 32;
          LODWORD(Size) = v14;
          LocalMulticastAddressUnderLock = IppAddSourcesToMulticastSessionState(v10, v18, a7, a8, Size);
          if ( LocalMulticastAddressUnderLock >= 0 )
          {
            PoolWithTagPriority[1] = a9;
            PoolWithTagPriority[2] = a10;
            *PoolWithTagPriority = v18;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(InterfaceByIndex + 384), &LockHandle);
            while ( *(_DWORD *)(InterfaceByIndex + 392) )
              ;
            LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(a4);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppDereferenceInterface((PVOID)InterfaceByIndex);
            if ( LocalMulticastAddressUnderLock != 259 )
            {
              if ( LocalMulticastAddressUnderLock < 0 )
                IppDestroyMulticastSessionState(v18);
              else
                LocalMulticastAddressUnderLock = IppCreateMulticastSessionStateComplete(
                                                   a1,
                                                   v18,
                                                   LocalMulticastAddressUnderLock);
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)LocalMulticastAddressUnderLock;
          }
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v18);
LABEL_30:
          IppDereferenceInterface((PVOID)InterfaceByIndex);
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
