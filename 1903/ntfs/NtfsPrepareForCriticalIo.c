/*
 * XREFs of NtfsPrepareForCriticalIo @ 0x1C017EA08
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetSfioReservation @ 0x1C01E9210 (NtfsSetSfioReservation.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsCallStorageDriver @ 0x1C001CC58 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPrepareForCriticalIo(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5, int a6)
{
  int v9; // ebx
  _DWORD *PoolWithTag; // r12
  struct _KEVENT *v11; // r13
  __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // r10
  __int64 v15; // r15
  unsigned int v16; // r14d
  char v17; // al
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r14
  unsigned int v24; // [rsp+40h] [rbp-98h]
  char v25; // [rsp+50h] [rbp-88h]
  _DWORD v26[3]; // [rsp+5Ch] [rbp-7Ch] BYREF
  int v27[2]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v28; // [rsp+70h] [rbp-68h]
  _DWORD *v29; // [rsp+78h] [rbp-60h]
  struct _KEVENT *v30; // [rsp+80h] [rbp-58h]
  int v31[2]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v32; // [rsp+90h] [rbp-48h]
  __int64 v33; // [rsp+98h] [rbp-40h]

  *(_QWORD *)&v26[1] = 0LL;
  v9 = 0;
  NtfsAcquireSharedFcb(a1, a3[21], (__int64)a3, 0);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x108uLL, 0x6146744Eu);
  v29 = PoolWithTag;
  *PoolWithTag = a6;
  v11 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x6146744Eu);
  v30 = v11;
  KeInitializeEvent(v11, SynchronizationEvent, 0);
  v12 = a3[22];
  v13 = *(_BYTE *)(v12 + 488);
  v14 = a4 >> v13;
  v28 = a4 >> v13;
  v32 = a4 >> v13;
  v15 = (a5 + a4 + *(unsigned int *)(v12 + 480) - (a4 >> v13 << v13)) >> v13;
  v33 = v15;
  v16 = 0;
  while ( 1 )
  {
    v17 = 0;
    v25 = 0;
    if ( v15 > 0 )
    {
      v17 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              (__int64)(a3 + 48),
              v14,
              (LONGLONG *)v31,
              (LONGLONG *)v27,
              0LL,
              0LL,
              0LL,
              0LL,
              v24);
      v25 = v17;
    }
    if ( v16 == 16 )
      goto LABEL_12;
    if ( v17 )
      goto LABEL_6;
    if ( v16 )
    {
LABEL_12:
      PoolWithTag[1] = v16;
      v20 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v20 - 72) = 14;
      *(_QWORD *)(v20 - 24) = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
      v21 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v21 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v21 - 8) = v11;
      *(_BYTE *)(v21 - 69) = 0;
      *(_BYTE *)(v21 - 69) = 64;
      *(_BYTE *)(v21 - 69) = -64;
      *(_BYTE *)(v21 - 69) = -32;
      v22 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)&v26[1] = v22;
      *(_QWORD *)(a2 + 24) = PoolWithTag;
      *(_DWORD *)(v20 - 64) = 0;
      *(_DWORD *)(v20 - 56) = 264;
      *(_DWORD *)(v20 - 48) = 5685324;
      *(_QWORD *)(v20 - 40) = 0LL;
      v9 = NtfsCallStorageDriver(*(_QWORD *)(a3[22] + 224LL), a2, a3[22], a3, 0LL, v26);
      if ( v9 < 0 )
        goto LABEL_20;
      v9 = v26[0];
      if ( v26[0] == 259 )
      {
        KeWaitForSingleObject(v11, Executive, 0, 0, 0LL);
        v9 = *(_DWORD *)(a2 + 48);
      }
      else
      {
        KeClearEvent(v11);
      }
      *(_QWORD *)(a2 + 24) = v22;
      if ( v9 < 0 )
        goto LABEL_20;
      v16 = 0;
      v17 = v25;
    }
    if ( !v17 )
      break;
LABEL_6:
    v18 = v15;
    if ( *(__int64 *)v27 < v15 )
      v18 = *(_QWORD *)v27;
    if ( *(_QWORD *)v31 != -1LL )
    {
      v19 = 2LL * v16;
      *(_QWORD *)&PoolWithTag[2 * v19 + 2] = *(_QWORD *)v31 << *(_BYTE *)(a3[22] + 488LL);
      *(_QWORD *)&PoolWithTag[2 * v19 + 4] = v18 << *(_BYTE *)(a3[22] + 488LL);
      ++v16;
    }
    v14 = v18 + v28;
    v28 = v14;
    v32 = v14;
    v15 -= v18;
    v33 = v15;
  }
  v22 = *(_QWORD *)&v26[1];
LABEL_20:
  NtfsReleaseFcbEx(a1, a3[21], 0);
  if ( PoolWithTag == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v22;
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)v9;
}
