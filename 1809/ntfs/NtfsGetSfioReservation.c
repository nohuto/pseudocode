/*
 * XREFs of NtfsGetSfioReservation @ 0x1C01D4AF0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

__int64 __fastcall NtfsGetSfioReservation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, _DWORD *a6)
{
  _DWORD *v9; // r12
  _QWORD *v11; // rdi
  _DWORD *PoolWithTag; // rsi
  struct _KEVENT *v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r14d
  int v17; // eax
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h]

  v19 = a4;
  v18 = a1;
  v9 = a6;
  if ( *a6 >= 0x14u )
  {
    v11 = a5;
    *a5 = 0LL;
    v11[1] = 0LL;
    *((_DWORD *)v11 + 4) = 0;
    a6 = *(_DWORD **)(a2 + 24);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x20uLL, 0x4266744Eu);
    memset(PoolWithTag, 0, 0x20uLL);
    *PoolWithTag = 1;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a4 + 288) << *(_BYTE *)(a4 + 480);
    PoolWithTag[6] |= *(_BYTE *)(a3 + 74) != 0;
    PoolWithTag[6] |= *(_BYTE *)(a3 + 75) != 0 ? 2 : 0;
    PoolWithTag[7] |= *(_DWORD *)(a3 + 80) & 0x20;
    PoolWithTag[7] |= *(_DWORD *)(a3 + 80) & 0x100000;
    v13 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
    KeInitializeEvent(v13, SynchronizationEvent, 0);
    v14 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v14 - 72) = 14;
    *(_QWORD *)(v14 - 24) = a3;
    v15 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v15 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v15 - 8) = v13;
    *(_BYTE *)(v15 - 69) = 0;
    *(_BYTE *)(v15 - 69) = 64;
    *(_BYTE *)(v15 - 69) = -64;
    *(_BYTE *)(v15 - 69) = -32;
    *(_QWORD *)(a2 + 24) = PoolWithTag;
    *(_DWORD *)(v14 - 64) = 32;
    *(_DWORD *)(v14 - 56) = 32;
    *(_DWORD *)(v14 - 48) = 5652540;
    *(_QWORD *)(v14 - 40) = 0LL;
    v16 = NtfsCallStorageDriver(*(_QWORD *)(v19 + 216), a2, v19, 0LL, 0LL, &v18);
    if ( v16 >= 0 )
    {
      v16 = v18;
      if ( (_DWORD)v18 == 259 )
      {
        KeWaitForSingleObject(v13, Executive, 0, 0, 0LL);
        v16 = *(_DWORD *)(a2 + 48);
      }
      *(_QWORD *)(a2 + 24) = a6;
      if ( v16 >= 0 )
      {
        *(_DWORD *)v11 = *PoolWithTag;
        *((_DWORD *)v11 + 1) = PoolWithTag[1];
        if ( PoolWithTag[5] )
          v17 = PoolWithTag[6];
        else
          v17 = PoolWithTag[2];
        *((_DWORD *)v11 + 3) = v17;
        *((_DWORD *)v11 + 4) = PoolWithTag[5];
        *v9 -= 20;
      }
    }
    else
    {
      *(_QWORD *)(a2 + 24) = a6;
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    return (unsigned int)v16;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1002485LL);
    return 3221225507LL;
  }
}
