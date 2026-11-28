/*
 * XREFs of NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0218540
 * Callers:
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsRunIsClearOrSet @ 0x1C010C198 (NtfsRunIsClearOrSet.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0213524 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairVolumeBitmap @ 0x1C02179CC (NtfsRepairVolumeBitmap.c)
 */

char __fastcall NtfsVerifyAndFixAllocationsForFRSAllocate(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // r13
  __int64 v10; // r15
  unsigned int v11; // r12d
  int v12; // ebx
  int IsClearOrSet; // eax
  unsigned int v14; // r13d
  __int64 v15; // r13
  int v16; // eax
  int v17; // ecx
  _WORD *v18; // rbx
  unsigned __int8 v19; // al
  size_t v20; // rdi
  _WORD *PoolWithTag; // rax
  _WORD *v22; // rdi
  __int64 v24; // [rsp+20h] [rbp-B8h]
  __int64 v25; // [rsp+28h] [rbp-B0h]
  char v26; // [rsp+50h] [rbp-88h]
  _WORD v27[2]; // [rsp+54h] [rbp-84h] BYREF
  char v28; // [rsp+58h] [rbp-80h]
  __int64 v29; // [rsp+60h] [rbp-78h]
  __int64 v30; // [rsp+68h] [rbp-70h]
  int v31; // [rsp+70h] [rbp-68h]
  unsigned int v32; // [rsp+74h] [rbp-64h]
  __int64 v33; // [rsp+78h] [rbp-60h] BYREF
  __int64 v34; // [rsp+80h] [rbp-58h] BYREF
  __int64 v35; // [rsp+88h] [rbp-50h]
  __int64 v36; // [rsp+90h] [rbp-48h]
  __int64 v37; // [rsp+98h] [rbp-40h]

  v9 = a1[8];
  v35 = v9;
  v37 = v9;
  v30 = *a4;
  v34 = *a5;
  v10 = v34;
  v11 = a6;
  v26 = 0;
  v12 = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
  LODWORD(v29) = v34;
  while ( 1 )
  {
    IsClearOrSet = NtfsRunIsClearOrSet((__int64)a1, v9, v10, v11, 0, &v33);
    if ( IsClearOrSet == -1073741791 )
    {
      *(_QWORD *)(a8 + 96) |= 0x40000000uLL;
      *(_QWORD *)(a7 + 112) |= 0xA000uLL;
      v14 = v33 - v29;
    }
    else
    {
      if ( IsClearOrSet == -1073741738 )
      {
        *(_QWORD *)(a8 + 96) |= 0x40000000uLL;
        *(_QWORD *)(a7 + 112) |= 0xA000uLL;
        NtfsRepairCheckpointCurrentTransaction((__int64)a1, a7, a8);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225864LL, 3021527LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741432, 0, 0, 3021527LL);
      }
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221227528LL, 3021532LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073739768, 0, 0, 3021532LL);
      }
      v14 = v11;
    }
    if ( v14 )
    {
      LODWORD(v29) = v12 + 1;
      v31 = v12 + 1;
      if ( (unsigned int)(v12 + 1) > 0x80 )
      {
        LODWORD(v29) = 0;
        v31 = 0;
        *(_DWORD *)(a8 + 12) |= 1u;
        *(_QWORD *)(a7 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction((__int64)a1, a7, a8);
      }
      NtfsRepairVolumeBitmap((__int64)a1, &v34, v14);
      v26 = 1;
      v28 = 1;
      v30 += v14;
      v36 = v30;
      v10 += v14;
      v34 = v10;
      v11 -= v14;
      v32 = v11;
      v12 = v29;
    }
    v15 = v35;
    if ( !v11 )
      break;
    v16 = NtfsRunIsClearOrSet((__int64)a1, v35, v10, v11, 1, &v33);
    if ( v16 != -1073741779 )
    {
      if ( v16 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221227528LL, 3021631LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073739768, 0, 0, 3021631LL);
      }
      break;
    }
    v17 = v33 - v10;
    v30 += (unsigned int)(v33 - v10);
    v36 = v30;
    v10 += (unsigned int)(v33 - v10);
    v34 = v10;
    v29 = v10;
    v11 -= v17;
    v32 = v11;
    v9 = v35;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 168LL), 0);
  if ( v26 && a8 )
  {
    v27[0] = 0;
    v18 = 0LL;
    v19 = *(_BYTE *)(a3 + 9);
    *(_DWORD *)(a8 + 12) |= 1u;
    if ( v19 )
    {
      v20 = 2LL * v19;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v20 + 2, 0x4846744Eu);
      v18 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), v20);
        v18[v20 / 2] = 0;
      }
    }
    v22 = v27;
    if ( v18 )
      v22 = v18;
    *(_QWORD *)(a8 + 96) |= 0x10000000uLL;
    LODWORD(v25) = *(unsigned __int16 *)(a3 + 14);
    LODWORD(v24) = *(_DWORD *)a3;
    NtfsRepairLogAddMsg(a8, 26026, L"%I64x%x%x%ls%I64x%I64x%x", *a2, v24, v25, v22, *a4, *a5, a6);
    if ( v22 != v27 )
      ExFreePoolWithTag(v22, 0);
  }
  return 1;
}
