/*
 * XREFs of AleEdgeIFsCacheActionOld @ 0x1C00E4148
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     AleInspectTcpDatagramOld @ 0x1C00E3950 (AleInspectTcpDatagramOld.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     AlepEdgeIFsFindCacheEntry @ 0x1C0169194 (AlepEdgeIFsFindCacheEntry.c)
 */

char __fastcall AleEdgeIFsCacheActionOld(__int64 a1, __int64 a2, _SLIST_ENTRY *a3, int a4, int a5, char a6, int a7)
{
  char v7; // di
  char v12; // al
  __int64 CacheEntry; // rax
  PSLIST_ENTRY v14; // rcx
  char v15; // al
  _QWORD *v16; // rcx
  char v17; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PSLIST_ENTRY v19; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
    return 0;
  AleAcquireEndpointLock(a2, &LockHandle);
  if ( *(_DWORD *)(a1 + 32) == a7 )
  {
    if ( *(_QWORD *)a1 )
    {
      CacheEntry = AlepEdgeIFsFindCacheEntry(a1, a3);
      v19 = (PSLIST_ENTRY)CacheEntry;
      if ( CacheEntry )
      {
        v17 = a6;
        if ( a4 == 1 )
        {
          *(_BYTE *)(CacheEntry + 16) = a6;
          if ( a5 == 1 )
            *(_BYTE *)(CacheEntry + 17) = v17;
        }
        else
        {
          *(_BYTE *)(CacheEntry + 17) = a6;
          if ( a4 == a5 )
            *(_BYTE *)(CacheEntry + 16) = v17;
        }
      }
      else
      {
        if ( WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v19) )
          goto LABEL_25;
        v14 = v19;
        if ( !v19 )
          goto LABEL_25;
        *((_QWORD *)&v19->Next + 1) = 0LL;
        v14[1].Next = 0LL;
        v15 = a6;
        v14->Next = a3;
        if ( a4 == 1 )
        {
          LOBYTE(v14[1].Next) = v15;
          if ( a5 == 1 )
            BYTE1(v14[1].Next) = v15;
        }
        else
        {
          BYTE1(v14[1].Next) = v15;
          if ( a4 == a5 )
            LOBYTE(v14[1].Next) = v15;
        }
        v16 = &v14->Next + 1;
        *v16 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v16;
      }
    }
    else
    {
      v12 = a6;
      *(_QWORD *)a1 = a3;
      if ( a4 == 1 )
      {
        *(_BYTE *)(a1 + 16) = v12;
        if ( a5 == 1 )
          *(_BYTE *)(a1 + 17) = v12;
      }
      else
      {
        *(_BYTE *)(a1 + 17) = v12;
        if ( a4 == a5 )
          *(_BYTE *)(a1 + 16) = v12;
      }
    }
    v7 = 1;
  }
LABEL_25:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
