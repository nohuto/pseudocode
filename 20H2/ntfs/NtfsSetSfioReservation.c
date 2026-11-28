/*
 * XREFs of NtfsSetSfioReservation @ 0x1C020FCE4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C01245F0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C000C64C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01611E4 (NtfsPrepareForCriticalIo.c)
 */

__int64 __fastcall NtfsSetSfioReservation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PLARGE_INTEGER a5)
{
  __int64 v10; // r14
  int *PoolWithTag; // rsi
  struct _KEVENT *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+44h] [rbp-44h]
  int *v18; // [rsp+48h] [rbp-40h]
  struct _KEVENT *v19; // [rsp+50h] [rbp-38h]
  char v21; // [rsp+98h] [rbp+10h]

  v16 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) >= 0x14u )
  {
    if ( (a5[23].LowPart & 8) != 0 || (a5[55].QuadPart & 0x80FF00000000LL) != 0 || (*(_DWORD *)(a3 + 80) & 8) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1003055LL);
      return 3221225659LL;
    }
    else
    {
      v10 = *(_QWORD *)(a2 + 24);
      PoolWithTag = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      if ( *(_DWORD *)v10 )
      {
        v21 = 1;
        PoolWithTag = (int *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x28uLL, 0x4266744Eu);
        v18 = PoolWithTag;
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 4) = 0LL;
        *PoolWithTag = 1;
        PoolWithTag[1] = *(_DWORD *)v10;
        PoolWithTag[2] = *(_DWORD *)(v10 + 4);
        *((_BYTE *)PoolWithTag + 12) = *(_BYTE *)(v10 + 8);
        *((_BYTE *)PoolWithTag + 13) = *(_BYTE *)(v10 + 9);
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 296) << *(_BYTE *)(a4 + 488);
        PoolWithTag[8] |= *(_BYTE *)(a3 + 74) != 0;
        PoolWithTag[8] |= *(_BYTE *)(a3 + 75) != 0 ? 2 : 0;
        PoolWithTag[9] |= *(_DWORD *)(a3 + 80) & 0x20;
        PoolWithTag[9] |= *(_DWORD *)(a3 + 80) & 0x100000;
        NtfsPreloadAllocationInternal(a1, (__int64)a5, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        NtfsPrepareForCriticalIo(a1, a2, a5, 0LL, *(_QWORD *)(a4 + 7824), PoolWithTag[8]);
      }
      else
      {
        v21 = 0;
      }
      v12 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
      v19 = v12;
      KeInitializeEvent(v12, SynchronizationEvent, 0);
      v13 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v13 - 72) = 14;
      *(_QWORD *)(v13 - 24) = a3;
      v14 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v14 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v14 - 8) = v12;
      *(_BYTE *)(v14 - 69) = 0;
      *(_BYTE *)(v14 - 69) = 64;
      *(_BYTE *)(v14 - 69) = -64;
      *(_BYTE *)(v14 - 69) = -32;
      if ( v21 )
      {
        *(_QWORD *)(a2 + 24) = PoolWithTag;
        *(_DWORD *)(v13 - 64) = 16;
        *(_DWORD *)(v13 - 56) = 40;
        *(_DWORD *)(v13 - 48) = 5685312;
      }
      else
      {
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_DWORD *)(v13 - 64) = 0;
        *(_DWORD *)(v13 - 56) = 0;
        *(_DWORD *)(v13 - 48) = 5685316;
      }
      *(_QWORD *)(v13 - 40) = 0LL;
      v15 = NtfsCallStorageDriver(a1, *(_QWORD *)(a4 + 224), a2, a4, a5, 0LL, &v16);
      v17 = v15;
      if ( v15 >= 0 )
      {
        v15 = v16;
        v17 = v16;
        if ( v16 == 259 )
        {
          KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
          v15 = *(_DWORD *)(a2 + 48);
          v17 = v15;
        }
        *(_QWORD *)(a2 + 24) = v10;
        if ( v15 >= 0 && v21 )
        {
          *(_DWORD *)(v10 + 12) = *PoolWithTag;
          *(_DWORD *)(v10 + 16) = PoolWithTag[2];
          *(_QWORD *)(a2 + 56) = 20LL;
        }
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( v12 )
        ExFreePoolWithTag(v12, 0);
      return (unsigned int)v15;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1003043LL);
    return 3221225485LL;
  }
}
