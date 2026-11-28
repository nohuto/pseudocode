/*
 * XREFs of PmWmiCounterEnable @ 0x1C0022970
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009040 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C001CADC (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlPerformance @ 0x1C001D3A0 (PmIoctlPerformance.c)
 *     ?PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z @ 0x1C00228C0 (-PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z.c)
 * Callees:
 *     memset @ 0x1C000BE00 (memset.c)
 */

__int64 __fastcall PmWmiCounterEnable(struct _KMUTANT **a1)
{
  unsigned int v1; // ebx
  struct _KMUTANT *v3; // rax
  struct _KMUTANT *v4; // rcx
  __int64 MaximumProcessorCount; // r15
  ULONG ActiveProcessorCount; // r14d
  SIZE_T v8; // rsi
  struct _KMUTANT *PoolWithTag; // rax
  struct _KMUTANT *v10; // rbp
  struct _KMUTANT *v11; // rsi
  _LIST_ENTRY *p_OwnerThread; // rbp
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  ULONG64 v16; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v3 = *a1;
    if ( *a1 )
    {
      v4 = *a1;
      if ( !v3[1].Header.LockNV && !HIDWORD(v3[1].Header.WaitListHead.Flink) )
      {
        QpcTimeStamp = 0LL;
        (*a1)[1].MutantListEntry.Blink = (_LIST_ENTRY *)KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        v4 = *a1;
        if ( !LODWORD((*a1)[1].Header.WaitListHead.Flink) )
        {
          v4[1].MutantListEntry.Flink = v4[1].MutantListEntry.Blink;
          v4 = *a1;
        }
      }
      _InterlockedIncrement(&v4[1].Header.Lock);
    }
    else
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v8 = 8 * ((unsigned int)MaximumProcessorCount + 16 * ActiveProcessorCount) + 224;
      PoolWithTag = (struct _KMUTANT *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x45506D50u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, (unsigned int)v8);
        v11 = v10;
        p_OwnerThread = (_LIST_ENTRY *)&v10[1].OwnerThread;
        v13 = ((unsigned __int64)&p_OwnerThread[8] + 8 * MaximumProcessorCount) & 0xFFFFFFFFFFFFFF80uLL;
        v11[1].Header.WaitListHead.Blink = p_OwnerThread;
        if ( ActiveProcessorCount )
        {
          v14 = 0LL;
          v15 = ActiveProcessorCount;
          do
          {
            *(_LIST_ENTRY **)((char *)&v11[1].Header.WaitListHead.Blink->Flink + v14) = (_LIST_ENTRY *)v13;
            v13 += 128LL;
            v14 += 8LL;
            --v15;
          }
          while ( v15 );
        }
        v11[1].Header.LockNV = 1;
        v11[1].Header.SignalState = ActiveProcessorCount;
        v18 = 0LL;
        v16 = KeQueryUnbiasedInterruptTimePrecise(&v18);
        v11[1].MutantListEntry.Flink = (_LIST_ENTRY *)v16;
        v11[1].MutantListEntry.Blink = (_LIST_ENTRY *)v16;
        KeInitializeMutex(v11, 0);
        *a1 = v11;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
