/*
 * XREFs of NtfsPrepareForCriticalIo @ 0x1C011F95C
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetSfioReservation @ 0x1C01B8F94 (NtfsSetSfioReservation.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

__int64 __fastcall NtfsPrepareForCriticalIo(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5, int a6)
{
  NTSTATUS v9; // ebx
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
  char v24; // [rsp+50h] [rbp-88h]
  _DWORD v25[3]; // [rsp+5Ch] [rbp-7Ch] BYREF
  int v26[2]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v27; // [rsp+70h] [rbp-68h]
  _DWORD *v28; // [rsp+78h] [rbp-60h]
  struct _KEVENT *v29; // [rsp+80h] [rbp-58h]
  int v30[2]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v31; // [rsp+90h] [rbp-48h]
  __int64 v32; // [rsp+98h] [rbp-40h]

  *(_QWORD *)&v25[1] = 0LL;
  v9 = 0;
  NtfsAcquireSharedFcb(a1, a3[21], (__int64)a3, 0);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x108uLL, 0x6146744Eu);
  v28 = PoolWithTag;
  *PoolWithTag = a6;
  v11 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x6146744Eu);
  v29 = v11;
  KeInitializeEvent(v11, SynchronizationEvent, 0);
  v12 = a3[22];
  v13 = *(_BYTE *)(v12 + 480);
  v14 = a4 >> v13;
  v27 = a4 >> v13;
  v31 = a4 >> v13;
  v15 = (a5 + a4 + *(unsigned int *)(v12 + 472) - (a4 >> v13 << v13)) >> v13;
  v32 = v15;
  v16 = 0;
  while ( 1 )
  {
    v17 = 0;
    v24 = 0;
    if ( v15 > 0 )
    {
      v17 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              (__int64)(a3 + 48),
              v14,
              (LONGLONG *)v30,
              (LONGLONG *)v26,
              0LL,
              0LL,
              0LL,
              0LL);
      v24 = v17;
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
      *(_QWORD *)&v25[1] = v22;
      *(_QWORD *)(a2 + 24) = PoolWithTag;
      *(_DWORD *)(v20 - 64) = 0;
      *(_DWORD *)(v20 - 56) = 264;
      *(_DWORD *)(v20 - 48) = 5685324;
      *(_QWORD *)(v20 - 40) = 0LL;
      v9 = NtfsCallStorageDriver(*(_QWORD *)(a3[22] + 216LL), a2, a3[22], a3, 0LL, v25);
      if ( v9 < 0 )
        goto LABEL_20;
      v9 = v25[0];
      if ( v25[0] == 259 )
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
      v17 = v24;
    }
    if ( !v17 )
      break;
LABEL_6:
    v18 = v15;
    if ( *(__int64 *)v26 < v15 )
      v18 = *(_QWORD *)v26;
    if ( *(_QWORD *)v30 != -1LL )
    {
      v19 = 2LL * v16;
      *(_QWORD *)&PoolWithTag[2 * v19 + 2] = *(_QWORD *)v30 << *(_BYTE *)(a3[22] + 480LL);
      *(_QWORD *)&PoolWithTag[2 * v19 + 4] = v18 << *(_BYTE *)(a3[22] + 480LL);
      ++v16;
    }
    v14 = v18 + v27;
    v27 = v14;
    v31 = v14;
    v15 -= v18;
    v32 = v15;
  }
  v22 = *(_QWORD *)&v25[1];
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
