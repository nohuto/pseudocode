/*
 * XREFs of NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C0217F74
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02195F4 (NtfsVerifyAndFixFileRecord.c)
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

char __fastcall NtfsVerifyAndFixAllocationsForBadFRS(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  char *v10; // r15
  char v11; // al
  int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // r14
  char *v15; // rdx
  unsigned int v16; // r12d
  char *v17; // r14
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r15
  __int16 v21; // ax
  __int64 v22; // r9
  __int64 v23; // r12
  __int64 v24; // r14
  int IsClearOrSet; // eax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // r15
  __int64 v30; // r12
  __int64 *v31; // r14
  unsigned __int8 v32; // al
  size_t v33; // r15
  __int64 *PoolWithTag; // rax
  __int64 *v35; // r15
  __int64 v36; // [rsp+20h] [rbp-D8h]
  __int64 v37; // [rsp+28h] [rbp-D0h]
  __int64 v38; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-A8h]
  __int64 v41; // [rsp+58h] [rbp-A0h]
  __int64 v42; // [rsp+60h] [rbp-98h]
  unsigned int v43; // [rsp+68h] [rbp-90h]
  __int64 v44; // [rsp+70h] [rbp-88h] BYREF
  __int64 v45; // [rsp+78h] [rbp-80h] BYREF
  __int64 v46; // [rsp+80h] [rbp-78h]
  __int64 v47; // [rsp+88h] [rbp-70h]
  __int64 v48; // [rsp+90h] [rbp-68h]
  unsigned __int64 v49; // [rsp+98h] [rbp-60h]
  __int64 v50; // [rsp+A0h] [rbp-58h]
  char *v51; // [rsp+A8h] [rbp-50h]
  __int64 v52; // [rsp+B0h] [rbp-48h]
  __int64 v53; // [rsp+B8h] [rbp-40h]
  __int64 v54; // [rsp+100h] [rbp+8h]
  unsigned int v55; // [rsp+108h] [rbp+10h]

  v41 = a1[8];
  v52 = v41;
  v55 = 0;
  for ( i = a2 + *(unsigned __int16 *)(a2 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
  {
    if ( *(_BYTE *)(i + 8) )
    {
      v46 = 0LL;
      v8 = i + *(unsigned int *)(i + 4);
      v49 = v8;
      v9 = *(_QWORD *)(i + 16);
      v42 = v9;
      v47 = 0LL;
      v10 = (char *)(i + *(unsigned __int16 *)(i + 32));
      while ( 1 )
      {
        v11 = *v10;
        if ( !*v10 )
          break;
        v40 = v9;
        v12 = v11;
        v13 = v11 & 0xF;
        v14 = (v12 >> 4) & 0xF;
        v15 = v10 + 1;
        if ( (unsigned int)v13 > 8
          || (unsigned int)v14 > 8
          || (v16 = v14, (unsigned __int64)&v10[(unsigned int)v14 + 2 + v13] > v8)
          || (v10 = &v15[(unsigned int)v13], *(v10 - 1) < 0) )
        {
          LODWORD(v54) = *(_DWORD *)(a2 + 44);
          v21 = *(_WORD *)(a2 + 42);
          HIWORD(v54) = 0;
          *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
          v22 = (unsigned int)((_DWORD)v15 - i);
          goto LABEL_31;
        }
        v39 = 0LL;
        memmove(&v39, v15, (unsigned int)v13);
        v9 = v39 + v42;
        v42 += v39;
        v8 = v49;
        if ( (_DWORD)v14 )
        {
          v17 = &v10[v14];
          v18 = 0LL;
          if ( *(v17 - 1) < 0 )
            v18 = -1LL;
          v39 = v18;
          memmove(&v39, v10, v16);
          v51 = v17;
          v19 = v39 + v47;
          v47 = v19;
          v20 = v40;
          if ( v42 + v19 - v40 > *(_QWORD *)(v41 + 288) )
          {
            LODWORD(v54) = *(_DWORD *)(a2 + 44);
            v21 = *(_WORD *)(a2 + 42);
            HIWORD(v54) = 0;
            *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
            v22 = (unsigned int)((_DWORD)v17 - i);
LABEL_31:
            WORD2(v54) = v21;
            LODWORD(v37) = *(unsigned __int16 *)(i + 14);
            LODWORD(v36) = *(_DWORD *)i;
            NtfsRepairLogAddMsg(a4, 27138, L"%x%x%x%I64x", v22, v36, v37, v54);
            return 0;
          }
          v23 = v19;
          v45 = v19;
          v24 = v42 - v40;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v41 + 72), 0);
          do
          {
            IsClearOrSet = NtfsRunIsClearOrSet((__int64)a1, v41, v23, v24, 1, &v44);
            if ( IsClearOrSet == -1073741779 )
            {
              v26 = v44 - v23;
              v40 = v44 - v23 + v20;
              v50 = v40;
              v23 = v44;
              v45 = v44;
              v24 -= v26;
              v48 = v24;
              v27 = NtfsRunIsClearOrSet((__int64)a1, v41, v44, v24, 0, &v44);
              if ( v27 == -1073741791 )
              {
                v28 = v44 - v23;
              }
              else
              {
                if ( v27 == -1073741738 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225864LL, 3021268LL);
                  NtfsRaiseStatusInternal((__int64)a1, -1073741432, 0, 0, 3021268LL);
                }
                if ( v27 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221227528LL, 3021273LL);
                  NtfsRaiseStatusInternal((__int64)a1, -1073739768, 0, 0, 3021273LL);
                }
                v28 = v24;
              }
            }
            else
            {
              if ( IsClearOrSet < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3221227528LL, 3021287LL);
                NtfsRaiseStatusInternal((__int64)a1, -1073739768, 0, 0, 3021287LL);
              }
              v24 = 0LL;
              v48 = 0LL;
              v28 = 0LL;
            }
            if ( v28 > 0 )
            {
              v43 = ++v55;
              if ( v55 > 0x80 )
              {
                v55 = 0;
                v43 = 0;
                *(_DWORD *)(a4 + 12) |= 1u;
                *(_QWORD *)(a3 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction((__int64)a1, a3, a4);
              }
              NtfsRepairVolumeBitmap((__int64)a1, &v45, v28);
              v46 += v28;
              v53 = v46;
              v40 += v28;
              v50 = v40;
              v23 += v28;
              v45 = v23;
              v24 -= v28;
              v48 = v24;
            }
            v20 = v40;
          }
          while ( v24 > 0 );
          NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v41 + 72) + 168LL), 0);
          v10 = v51;
          v9 = v42;
          v8 = v49;
        }
      }
      v30 = v46;
      if ( v46 )
      {
        LOWORD(v38) = 0;
        v31 = 0LL;
        v32 = *(_BYTE *)(i + 9);
        *(_DWORD *)(a4 + 12) |= 1u;
        if ( v32 )
        {
          v33 = 2LL * v32;
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, v33 + 2, 0x4846744Eu);
          v31 = PoolWithTag;
          if ( PoolWithTag )
          {
            memmove(PoolWithTag, (const void *)(i + *(unsigned __int16 *)(i + 10)), v33);
            *(_WORD *)((char *)v31 + v33) = 0;
          }
        }
        v35 = &v38;
        if ( v31 )
          v35 = v31;
        *(_QWORD *)(a4 + 96) |= 0x10000000uLL;
        LODWORD(v37) = *(unsigned __int16 *)(i + 14);
        LODWORD(v36) = *(_DWORD *)i;
        NtfsRepairLogAddMsg(a4, 25012, L"%I64x%x%x%ls%I64x", *(_QWORD *)(a2 + 32), v36, v37, v35, v30, v38);
        if ( v35 != &v38 )
          ExFreePoolWithTag(v35, 0);
      }
    }
  }
  return 1;
}
