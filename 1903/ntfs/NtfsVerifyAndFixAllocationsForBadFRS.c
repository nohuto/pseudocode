/*
 * XREFs of NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02248CC
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225F98 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsRunIsClearOrSet @ 0x1C00C4404 (NtfsRunIsClearOrSet.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C021FF18 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairVolumeBitmap @ 0x1C02242F4 (NtfsRepairVolumeBitmap.c)
 */

char __fastcall NtfsVerifyAndFixAllocationsForBadFRS(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r13
  __int64 i; // rdi
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  char *v10; // r12
  char v11; // al
  __int64 v12; // r15
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rbx
  char *v16; // rdx
  size_t v17; // r8
  char *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r13
  __int64 v24; // rbx
  int IsClearOrSet; // eax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // r15
  __int64 v30; // r12
  __int64 *v31; // rbx
  unsigned __int8 v32; // al
  size_t v33; // r15
  __int64 *PoolWithTag; // rax
  __int64 *v35; // r15
  char v36[8]; // [rsp+20h] [rbp-D8h]
  __int64 v37; // [rsp+28h] [rbp-D0h]
  __int64 v38; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+48h] [rbp-B0h]
  __int64 v40; // [rsp+50h] [rbp-A8h]
  unsigned int v41; // [rsp+58h] [rbp-A0h]
  __int64 v42; // [rsp+60h] [rbp-98h] BYREF
  __int64 v43; // [rsp+68h] [rbp-90h]
  unsigned int v44; // [rsp+70h] [rbp-88h]
  __int64 v45; // [rsp+78h] [rbp-80h] BYREF
  __int64 v46; // [rsp+80h] [rbp-78h] BYREF
  __int64 v47; // [rsp+88h] [rbp-70h]
  __int64 v48; // [rsp+90h] [rbp-68h]
  __int64 v49; // [rsp+98h] [rbp-60h]
  unsigned __int64 v50; // [rsp+A0h] [rbp-58h]
  __int64 v51; // [rsp+A8h] [rbp-50h]
  __int64 v52; // [rsp+B0h] [rbp-48h]
  __int64 v53; // [rsp+B8h] [rbp-40h]
  __int64 v55; // [rsp+108h] [rbp+10h]

  v5 = a2;
  v39 = *(_QWORD *)(a1 + 96);
  v52 = v39;
  v41 = 0;
  for ( i = a2 + *(unsigned __int16 *)(a2 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
  {
    if ( *(_BYTE *)(i + 8) )
    {
      v47 = 0LL;
      v8 = i + *(unsigned int *)(i + 4);
      v50 = v8;
      v9 = *(_QWORD *)(i + 16);
      v40 = v9;
      v48 = 0LL;
      v10 = (char *)(i + *(unsigned __int16 *)(i + 32));
      while ( 1 )
      {
        v11 = *v10;
        if ( !*v10 )
          break;
        v12 = v9;
        v43 = v9;
        v13 = v11;
        v14 = v11 & 0xF;
        v15 = (v13 >> 4) & 0xF;
        v16 = v10 + 1;
        if ( (unsigned int)v14 > 8 || (unsigned int)v15 > 8 )
        {
          LODWORD(v39) = *(_DWORD *)(v5 + 44);
          HIDWORD(v39) = *(unsigned __int16 *)(v5 + 42);
          v21 = v39;
          goto LABEL_41;
        }
        if ( (unsigned __int64)&v10[(unsigned int)v15 + 2 + v14] > v8 || (v10 = &v16[(unsigned int)v14], *(v10 - 1) < 0) )
        {
          LODWORD(v40) = *(_DWORD *)(v5 + 44);
          HIDWORD(v40) = *(unsigned __int16 *)(v5 + 42);
          v21 = v40;
LABEL_41:
          *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
          v22 = (unsigned int)((_DWORD)v16 - i);
          goto LABEL_42;
        }
        v42 = 0LL;
        memmove(&v42, v16, (unsigned int)v14);
        v9 = v42 + v40;
        v40 += v42;
        v8 = v50;
        if ( (_DWORD)v15 )
        {
          v17 = (unsigned int)v15;
          v18 = &v10[v15];
          v19 = 0LL;
          if ( *(v18 - 1) < 0 )
            v19 = -1LL;
          v42 = v19;
          memmove(&v42, v10, v17);
          v10 = v18;
          v20 = v42 + v48;
          v48 = v20;
          if ( v40 + v20 - v12 > *(_QWORD *)(v39 + 296) )
          {
            LODWORD(v55) = *(_DWORD *)(v5 + 44);
            HIDWORD(v55) = *(unsigned __int16 *)(v5 + 42);
            *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
            v21 = v55;
            v22 = (unsigned int)((_DWORD)v18 - i);
LABEL_42:
            LODWORD(v37) = *(unsigned __int16 *)(i + 14);
            *(_DWORD *)v36 = *(_DWORD *)i;
            NtfsRepairLogAddMsg(a4, 27138, L"%x%x%x%I64x", v22, *(_QWORD *)v36, v37, v21);
            return 0;
          }
          v23 = v20;
          v46 = v20;
          v24 = v40 - v12;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v39 + 72), 0);
          do
          {
            IsClearOrSet = NtfsRunIsClearOrSet(a1, v39, v23, v24, 1, &v45);
            if ( IsClearOrSet == -1073741779 )
            {
              v26 = v45 - v23;
              v43 = v45 - v23 + v12;
              v51 = v43;
              v23 = v45;
              v46 = v45;
              v24 -= v26;
              v49 = v24;
              v27 = NtfsRunIsClearOrSet(a1, v39, v45, v24, 0, &v45);
              if ( v27 == -1073741791 )
              {
                v28 = v45 - v23;
              }
              else
              {
                if ( v27 == -1073741738 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 3021293LL);
                  NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 3021293LL);
                }
                if ( v27 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3021298LL);
                  NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021298LL);
                }
                v28 = v24;
              }
            }
            else
            {
              if ( IsClearOrSet < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3021312LL);
                NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021312LL);
              }
              v24 = 0LL;
              v49 = 0LL;
              v28 = 0LL;
            }
            if ( v28 > 0 )
            {
              v44 = ++v41;
              if ( v41 > 0x80 )
              {
                v41 = 0;
                v44 = 0;
                *(_DWORD *)(a4 + 12) |= 1u;
                *(_QWORD *)(a3 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a3, a4);
              }
              NtfsRepairVolumeBitmap(a1, &v46, v28);
              v47 += v28;
              v53 = v47;
              v43 += v28;
              v51 = v43;
              v23 += v28;
              v46 = v23;
              v24 -= v28;
              v49 = v24;
            }
            v12 = v43;
          }
          while ( v24 > 0 );
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v39 + 72) + 168LL), 0);
          v5 = a2;
          v9 = v40;
          v8 = v50;
        }
      }
      v30 = v47;
      if ( v47 )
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
        *(_DWORD *)v36 = *(_DWORD *)i;
        NtfsRepairLogAddMsg(a4, 25012, L"%I64x%x%x%ls%I64x", *(_QWORD *)(v5 + 32), *(_QWORD *)v36, v37, v35, v30, v38);
        if ( v35 != &v38 )
          ExFreePoolWithTag(v35, 0);
      }
    }
  }
  return 1;
}
