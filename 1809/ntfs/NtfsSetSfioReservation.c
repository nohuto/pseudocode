/*
 * XREFs of NtfsSetSfioReservation @ 0x1C01D5C54
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 */

__int64 __fastcall NtfsSetSfioReservation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r14
  _DWORD *PoolWithTag; // rdi
  char v11; // r12
  struct _KEVENT *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // [rsp+30h] [rbp-58h]
  _DWORD v16[3]; // [rsp+34h] [rbp-54h] BYREF
  PVOID Object; // [rsp+40h] [rbp-48h]
  __int64 v18; // [rsp+48h] [rbp-40h]

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) >= 0x14u )
  {
    if ( (*(_DWORD *)(a5 + 184) & 8) != 0
      || (*(_WORD *)(a5 + 444) & 0x80FF) != 0
      || (*(_DWORD *)(a3 + 80) & 0x4008) != 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1002191LL);
      return 3221225659LL;
    }
    else
    {
      v9 = *(_QWORD *)(a2 + 24);
      PoolWithTag = 0LL;
      *(_QWORD *)&v16[1] = 0LL;
      Object = 0LL;
      if ( *(_DWORD *)v9 )
      {
        v11 = 1;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x28uLL, 0x4266744Eu);
        *(_QWORD *)&v16[1] = PoolWithTag;
        memset(PoolWithTag, 0, 0x28uLL);
        *PoolWithTag = 1;
        PoolWithTag[1] = *(_DWORD *)v9;
        PoolWithTag[2] = *(_DWORD *)(v9 + 4);
        *((_BYTE *)PoolWithTag + 12) = *(_BYTE *)(v9 + 8);
        *((_BYTE *)PoolWithTag + 13) = *(_BYTE *)(v9 + 9);
        *((_QWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 288) << *(_BYTE *)(a4 + 480);
        PoolWithTag[8] |= *(_BYTE *)(a3 + 74) != 0;
        PoolWithTag[8] |= *(_BYTE *)(a3 + 75) != 0 ? 2 : 0;
        PoolWithTag[9] |= *(_DWORD *)(a3 + 80) & 0x20;
        PoolWithTag[9] |= *(_DWORD *)(a3 + 80) & 0x100000;
        NtfsPreloadAllocationInternal(a1, a5, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        NtfsPrepareForCriticalIo(a1, a2, (_QWORD *)a5, 0LL, *(_QWORD *)(a4 + 7704), PoolWithTag[8]);
      }
      else
      {
        v11 = 0;
      }
      v12 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
      Object = v12;
      KeInitializeEvent(v12, SynchronizationEvent, 0);
      v13 = *(_QWORD *)(a2 + 184) - 72LL;
      v18 = v13;
      *(_BYTE *)v13 = 14;
      *(_QWORD *)(v13 + 48) = a3;
      v14 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v14 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v14 - 8) = v12;
      *(_BYTE *)(v14 - 69) = 0;
      *(_BYTE *)(v14 - 69) = 64;
      *(_BYTE *)(v14 - 69) = -64;
      *(_BYTE *)(v14 - 69) = -32;
      if ( v11 )
      {
        *(_QWORD *)(a2 + 24) = PoolWithTag;
        *(_DWORD *)(v13 + 8) = 16;
        *(_DWORD *)(v13 + 16) = 40;
        *(_DWORD *)(v13 + 24) = 5685312;
      }
      else
      {
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_DWORD *)(v13 + 8) = 0;
        *(_DWORD *)(v13 + 16) = 0;
        *(_DWORD *)(v13 + 24) = 5685316;
      }
      *(_QWORD *)(v13 + 32) = 0LL;
      v15 = NtfsCallStorageDriver(*(_QWORD *)(a4 + 216), a2, a4, (_QWORD *)a5, 0LL, v16);
      if ( v15 >= 0 )
      {
        v15 = v16[0];
        if ( v16[0] == 259 )
        {
          KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
          v15 = *(_DWORD *)(a2 + 48);
        }
        *(_QWORD *)(a2 + 24) = v9;
        if ( v15 >= 0 && v11 )
        {
          *(_DWORD *)(v9 + 12) = *PoolWithTag;
          *(_DWORD *)(v9 + 16) = PoolWithTag[2];
          *(_QWORD *)(a2 + 56) = 20LL;
          if ( (*(_DWORD *)(a6 + 8) & 0x100000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a6 + 8), 0x100000u);
          PoolWithTag = *(_DWORD **)&v16[1];
        }
      }
      else
      {
        *(_QWORD *)(a2 + 24) = v9;
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( Object )
        ExFreePoolWithTag(Object, 0);
      return (unsigned int)v15;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1002177LL);
    return 3221225485LL;
  }
}
