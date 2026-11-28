/*
 * XREFs of NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024E908
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C024FFA4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsRunIsClearOrSet @ 0x1C01400FC (NtfsRunIsClearOrSet.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0249E88 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C024C2C4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairVolumeBitmap @ 0x1C024E2B0 (NtfsRepairVolumeBitmap.c)
 */

char __fastcall NtfsVerifyAndFixAllocationsForBadFRS(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r13
  __int64 i; // rbx
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  char *v10; // r12
  int v11; // eax
  __int64 v12; // r15
  int v13; // r14d
  __int64 v14; // rax
  unsigned int v15; // r14d
  char *v16; // rdx
  char *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 v21; // r9
  __int64 v22; // r13
  __int64 v23; // r14
  int IsClearOrSet; // eax
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // r15
  __int64 v29; // r12
  __int64 *v30; // r14
  __int64 v31; // rax
  size_t v32; // r15
  __int64 *PoolWithTag; // rax
  __int64 *v34; // r15
  __int64 v35; // [rsp+20h] [rbp-D8h]
  __int64 v36; // [rsp+28h] [rbp-D0h]
  __int64 v37; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A0h]
  __int64 v41; // [rsp+60h] [rbp-98h]
  __int64 v42; // [rsp+68h] [rbp-90h]
  int v43; // [rsp+70h] [rbp-88h]
  __int64 v44; // [rsp+78h] [rbp-80h] BYREF
  __int64 v45; // [rsp+80h] [rbp-78h]
  __int64 v46; // [rsp+88h] [rbp-70h]
  __int64 v47; // [rsp+90h] [rbp-68h]
  unsigned __int64 v48; // [rsp+98h] [rbp-60h]
  __int64 v49; // [rsp+A0h] [rbp-58h]
  __int64 v50; // [rsp+A8h] [rbp-50h]
  __int64 v51; // [rsp+B0h] [rbp-48h]
  __int64 v53; // [rsp+108h] [rbp+10h]

  v5 = a2;
  v41 = *(_QWORD *)(a1 + 96);
  v50 = v41;
  HIDWORD(v37) = 0;
  for ( i = a2 + *(unsigned __int16 *)(a2 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
  {
    if ( *(_BYTE *)(i + 8) )
    {
      v45 = 0LL;
      v8 = i + *(unsigned int *)(i + 4);
      v48 = v8;
      v9 = *(_QWORD *)(i + 16);
      v42 = v9;
      v46 = 0LL;
      v10 = (char *)(i + *(unsigned __int16 *)(i + 32));
      while ( 1 )
      {
        v11 = *v10;
        if ( !*v10 )
          break;
        v12 = v9;
        v40 = v9;
        v13 = v11;
        v14 = v11 & 0xF;
        v15 = (v13 >> 4) & 0xF;
        v16 = v10 + 1;
        if ( (unsigned int)v14 > 8
          || v15 > 8
          || (unsigned __int64)&v10[v15 + 2 + v14] > v8
          || (v10 = &v16[(unsigned int)v14], *(v10 - 1) < 0) )
        {
          LODWORD(v53) = *(_DWORD *)(v5 + 44);
          v20 = *(_WORD *)(v5 + 42);
          HIWORD(v53) = 0;
          *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
          v21 = (unsigned int)((_DWORD)v16 - i);
          goto LABEL_40;
        }
        v38 = 0LL;
        memmove(&v38, v16, (unsigned int)v14);
        v17 = v10;
        v9 = v38 + v42;
        v42 += v38;
        v8 = v48;
        if ( v15 )
        {
          v10 += v15;
          v18 = 0LL;
          if ( *(v10 - 1) < 0 )
            v18 = -1LL;
          v38 = v18;
          memmove(&v38, v17, v15);
          v19 = v38 + v46;
          v46 = v19;
          if ( v42 + v19 - v12 > *(_QWORD *)(v41 + 296) )
          {
            LODWORD(v53) = *(_DWORD *)(v5 + 44);
            v20 = *(_WORD *)(v5 + 42);
            HIWORD(v53) = 0;
            *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
            v21 = (unsigned int)((_DWORD)v10 - i);
LABEL_40:
            WORD2(v53) = v20;
            LODWORD(v36) = *(unsigned __int16 *)(i + 14);
            LODWORD(v35) = *(_DWORD *)i;
            NtfsRepairLogAddMsg(a4, 0x6A02u, L"%x%x%x%I64x", v21, v35, v36, v53);
            return 0;
          }
          v22 = v19;
          v44 = v19;
          v23 = v42 - v12;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v41 + 72), 0);
          do
          {
            v39 = 0LL;
            IsClearOrSet = NtfsRunIsClearOrSet(a1, v41, v22, v23, 1, &v39);
            if ( IsClearOrSet == -1073741779 )
            {
              v25 = v39 - v22;
              v40 = v39 - v22 + v12;
              v49 = v40;
              v22 = v39;
              v44 = v39;
              v23 -= v25;
              v47 = v23;
              v26 = NtfsRunIsClearOrSet(a1, v41, v39, v23, 0, &v39);
              if ( v26 == -1073741791 )
              {
                v27 = v39 - v22;
              }
              else
              {
                if ( v26 == -1073741738 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 3021313LL);
                  NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 3021313LL);
                }
                if ( v26 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3021318LL);
                  NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021318LL);
                }
                v27 = v23;
              }
            }
            else
            {
              if ( IsClearOrSet < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3021332LL);
                NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021332LL);
              }
              v23 = 0LL;
              v47 = 0LL;
              v27 = 0LL;
            }
            if ( v27 > 0 )
            {
              v43 = ++HIDWORD(v37);
              if ( HIDWORD(v37) > 0x80 )
              {
                HIDWORD(v37) = 0;
                v43 = 0;
                *(_DWORD *)(a4 + 12) |= 1u;
                *(_QWORD *)(a3 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a3, a4);
              }
              NtfsRepairVolumeBitmap(a1, &v44, v27);
              v45 += v27;
              v51 = v45;
              v40 += v27;
              v49 = v40;
              v22 += v27;
              v44 = v22;
              v23 -= v27;
              v47 = v23;
            }
            v12 = v40;
          }
          while ( v23 > 0 );
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v41 + 72) + 168LL), 0);
          v5 = a2;
          v9 = v42;
          v8 = v48;
        }
      }
      v29 = v45;
      if ( v45 )
      {
        LOWORD(v37) = 0;
        v30 = 0LL;
        v31 = *(unsigned __int8 *)(i + 9);
        *(_DWORD *)(a4 + 12) |= 1u;
        if ( (_BYTE)v31 )
        {
          v32 = 2 * v31;
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 2 * v31 + 2, 0x4846744Eu);
          v30 = PoolWithTag;
          if ( PoolWithTag )
          {
            memmove(PoolWithTag, (const void *)(i + *(unsigned __int16 *)(i + 10)), v32);
            *(_WORD *)((char *)v30 + v32) = 0;
          }
        }
        v34 = &v37;
        if ( v30 )
          v34 = v30;
        *(_QWORD *)(a4 + 96) |= 0x10000000uLL;
        LODWORD(v36) = *(unsigned __int16 *)(i + 14);
        LODWORD(v35) = *(_DWORD *)i;
        NtfsRepairLogAddMsg(a4, 0x61B4u, L"%I64x%x%x%ls%I64x", *(_QWORD *)(v5 + 32), v35, v36, v34, v29, v37);
        if ( v34 != &v37 )
          ExFreePoolWithTag(v34, 0);
      }
    }
  }
  return 1;
}
