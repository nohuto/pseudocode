/*
 * XREFs of WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0160FA8
 * Callers:
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C01602B0 (WfpAleEDPPolicyChangedForProcess.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_qq @ 0x1C015F918 (WPP_SF_qq.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0176D4C (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAlepFindEndpointsForEDPPolicyChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  void *v5; // rcx
  __int64 v6; // r15
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable[6]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v16; // [rsp+C8h] [rbp+48h] BYREF

  v2 = 0LL;
  v15 = 0LL;
  memset(HashTable, 0, sizeof(HashTable));
  v5 = endpointHandleTable;
  v16 = 0LL;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
    return v2;
  while ( 2 )
  {
    RtlAcquireScalableWriteLock((__int64)v5 + 384 * v6 + 64, &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v6 + 384);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    HashTable[0] = v7;
    while ( (unsigned int)WfpHashtableIteratorGetNext(HashTable, &v15) )
    {
      v8 = v15 - 520;
      if ( a1 )
      {
        v9 = *(_QWORD **)(v8 + 488);
        if ( v9 && *v9 == a1 && (*(_DWORD *)(*(_QWORD *)(v8 + 496) + 8LL) & 4) != 0 )
          goto LABEL_10;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(v8 + 496) + 8LL) & 4) == 0 )
      {
LABEL_10:
        if ( WfpAleIncrementWaitRefEx(v8 + 104, 1) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x17u,
              (__int64)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
              v8,
              a1);
          }
          v2 = WfpPoolAllocNonPaged(0x18uLL, 0x41706465u, &v16);
          if ( v2 )
          {
            RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            WfpAleDecrementWaitRef(v8 + 104);
            WfpReportError(v2, (int)"WfpAlepFindEndpointsForEDPPolicyChange");
            return v2;
          }
          v10 = v16;
          v16[2] = v8;
          v11 = *(_QWORD **)(a2 + 8);
          if ( *v11 != a2 )
            __fastfail(3u);
          *v10 = a2;
          v10[1] = v11;
          *v11 = v10;
          *(_QWORD *)(a2 + 8) = v10;
        }
      }
    }
    RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = endpointHandleTable;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable )
      continue;
    return v2;
  }
}
