/*
 * XREFs of NtfsPlanComplexIoRuns @ 0x1C0002274
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0011290 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsAllocateCompressionBuffer @ 0x1C0003290 (NtfsAllocateCompressionBuffer.c)
 *     NtfsLookupAllocation @ 0x1C001241C (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0013930 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsPlanComplexIoRuns(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  unsigned int v8; // edi
  int v11; // r8d
  __int64 v12; // rbp
  unsigned int v13; // r12d
  char v14; // r11
  __int64 v15; // rcx
  __int16 v16; // r10
  char v17; // dl
  unsigned int v18; // r15d
  __int64 v19; // rbx
  unsigned int v20; // ecx
  unsigned int v21; // edi
  unsigned int v22; // r9d
  __int64 v23; // rbp
  unsigned int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rsi
  char v27; // al
  bool v28; // zf
  char v29; // r11
  __int64 v30; // r8
  __int64 v31; // r9
  char v32; // r10
  unsigned __int64 v33; // r8
  unsigned int v34; // esi
  unsigned int v35; // edx
  int v36; // eax
  unsigned int v37; // eax
  _DWORD *v39; // r11
  unsigned int v40; // r9d
  int v41; // r8d
  int v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  int v48; // r9d
  unsigned int v49; // eax
  __int64 v50; // rdx
  char v51; // cl
  _OWORD *PoolWithTag; // rcx
  _OWORD *v53; // rax
  int v54; // [rsp+50h] [rbp-78h]
  unsigned int v55; // [rsp+54h] [rbp-74h]
  __int64 v56; // [rsp+58h] [rbp-70h]
  int v57; // [rsp+60h] [rbp-68h]
  unsigned int v58; // [rsp+64h] [rbp-64h]
  int v59; // [rsp+68h] [rbp-60h]
  unsigned __int64 v60; // [rsp+70h] [rbp-58h] BYREF
  __int64 v61; // [rsp+78h] [rbp-50h]
  _QWORD v62[9]; // [rsp+80h] [rbp-48h] BYREF
  char v63; // [rsp+D0h] [rbp+8h]
  __int16 v65; // [rsp+E0h] [rbp+18h]

  v8 = a5;
  v54 = 0;
  v57 = 0;
  v11 = a2;
  v61 = 0LL;
  LOBYTE(a5) = 0;
  v12 = a4;
  v13 = 0;
  v14 = 0;
  v15 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v58 = v8;
  v56 = v15;
  v16 = (unsigned __int8)*(_WORD *)(a3 + 444);
  v17 = *(_BYTE *)(a1 + 24);
  v65 = v16;
  if ( v17 != 4 || (v63 = 1, (*(_WORD *)(a3 + 444) & 0x80FF) != 0x8000) )
    v63 = 0;
  v18 = *(_DWORD *)(a3 + 436);
  v19 = a8;
  if ( (unsigned __int8)*(_WORD *)(a3 + 444) )
  {
    v20 = v8 - 1;
    v21 = *(_DWORD *)(a3 + 436);
    v22 = a4 & (v18 - 1);
    v23 = v12 - v22;
    v55 = v22;
    v24 = -v18 & (v22 + v18 + v20);
    if ( v24 <= v18 )
      v21 = v24;
    if ( v17 != 4 )
    {
      v48 = a8;
      LODWORD(a8) = *(_DWORD *)(a3 + 436);
      NtfsAllocateCompressionBuffer(a1, a3, v11, v48, (__int64)&a8, 0);
      v16 = v65;
      v14 = 0;
      *(_DWORD *)(v19 + 76) = v18;
      v54 = 0;
    }
    v25 = *(unsigned int *)(v19 + 68);
    v15 = v56;
    v12 = v25 + v23;
    v8 = v21 - v25;
  }
  else
  {
    LODWORD(v25) = *(_DWORD *)(a8 + 68);
    v55 = a5;
  }
  v59 = v25;
  if ( !v16 )
  {
    v49 = *(_DWORD *)(v19 + 76) - v25;
    if ( v8 <= v49 )
      v49 = v8;
    v8 = v49;
    v58 = v49;
  }
  *(_DWORD *)(*(_QWORD *)(v19 + 80) + 4LL) = 0;
  if ( !v8 )
    goto LABEL_27;
  while ( !v14 )
  {
    v26 = v12 >> *(_BYTE *)(v15 + 488);
    v27 = NtfsLookupAllocation(a1, a3, v26, v62, &v60);
    v28 = (*(_DWORD *)(a3 + 184) & 0x6000000) == 0;
    v29 = v27;
    LOBYTE(a8) = v27;
    if ( v28 || (v50 = *(_QWORD *)(a3 + 592), v26 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) >= v50) )
    {
      v30 = v60;
      v31 = v56;
    }
    else
    {
      v30 = v60;
      v31 = v56;
      if ( (__int64)((v60 + v26) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL)) > v50 )
      {
        v51 = *(_BYTE *)(v56 + 488);
        if ( ((v50 + *(unsigned int *)(v56 + 480)) >> v51) - v26 < v60 )
          v30 = ((v50 + *(unsigned int *)(v56 + 480)) >> v51) - v26;
        v60 = v30;
      }
    }
    v32 = *(_BYTE *)(v31 + 488);
    v33 = v30 << v32;
    if ( v33 >= v8 )
      LODWORD(v33) = v8;
    v34 = v33;
    if ( v27 )
    {
      v39 = a7;
      v40 = *a7;
      if ( *a7 >= 7 )
      {
        if ( v40 > 7
          && (v12 & -v18) != (-v18 & (*(unsigned int *)(*(_QWORD *)(v19 + 80) + 16LL * (v40 - 1) + 4) + v61 - 1)) )
        {
          break;
        }
        if ( (unsigned int)v33 + ((v18 - 1) & (unsigned int)v12) >= v18 )
        {
          LOBYTE(a5) = 1;
          v34 = v33 - ((v18 - 1) & (v33 + v12));
        }
      }
      if ( v40 == 8 && *(_DWORD *)(v19 + 88) == 8 )
      {
        PoolWithTag = ExAllocatePoolWithTag(
                        (POOL_TYPE)512,
                        16LL * (((v18 + *(_DWORD *)(v56 + 480)) >> *(_DWORD *)(v56 + 488)) + 7),
                        0x4446744Eu);
        if ( !PoolWithTag )
          break;
        v53 = *(_OWORD **)(v19 + 80);
        v39 = a7;
        *PoolWithTag = *v53;
        PoolWithTag[1] = v53[1];
        PoolWithTag[2] = v53[2];
        PoolWithTag[3] = v53[3];
        PoolWithTag[4] = v53[4];
        PoolWithTag[5] = v53[5];
        PoolWithTag[6] = v53[6];
        PoolWithTag[7] = v53[7];
        *(_QWORD *)(v19 + 80) = PoolWithTag;
        *(_DWORD *)(v19 + 88) = ((v18 + *(_DWORD *)(v56 + 480)) >> *(_DWORD *)(v56 + 488)) + 7;
        v32 = *(_BYTE *)(v56 + 488);
      }
      if ( !(v62[0] << v32) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 791431, v40, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x72000C1387LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 791431LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 791431LL);
        __debugbreak();
      }
      if ( v8 == v34 || (_BYTE)a5 )
        v41 = 256;
      else
        v41 = v57;
      v42 = v41 | 0x200;
      if ( !*v39 )
        v42 = v41;
      v57 = v42;
      *(_QWORD *)(*(_QWORD *)(v19 + 80) + 16LL * *a7 + 8) = NtfsSetupSubrequest(
                                                              a1,
                                                              a2,
                                                              a3,
                                                              v12,
                                                              v62[0] << v32,
                                                              v59,
                                                              v34,
                                                              v42,
                                                              a6);
      v43 = *(_QWORD *)(v19 + 80);
      if ( !*(_QWORD *)(v43 + 16LL * *a7 + 8) )
        break;
      *(_DWORD *)(v43 + 16LL * *a7) = v59;
      v44 = *(_QWORD *)(v19 + 80);
      v45 = 2LL * *a7;
      v61 = v12;
      *(_DWORD *)(v44 + 8 * v45 + 4) = v34;
      v46 = *a7;
      v47 = *a7 + 1;
      if ( (unsigned int)v47 < *(_DWORD *)(v19 + 88) )
      {
        *(_DWORD *)(*(_QWORD *)(v19 + 80) + 16 * v47 + 4) = 0;
        v46 = *a7;
      }
      v54 += v34;
      v29 = a8;
      v59 += v34;
      *a7 = v46 + 1;
    }
    v8 -= v34;
    v12 += v34;
    v35 = v34;
    if ( v65 )
    {
      if ( ((v18 - 1) & (unsigned int)v12) != 0 )
      {
        v34 = 0;
      }
      else
      {
        v34 += *(_DWORD *)(v19 + 68) - v55;
        v55 = 0;
      }
    }
    v36 = *(_DWORD *)(v19 + 68);
    *(_DWORD *)(v19 + 72) = v36;
    if ( !v63 || v29 )
      *(_DWORD *)(v19 + 68) = v35 + v36;
    v37 = v58 - v13;
    v13 += v34;
    if ( v34 > v37 )
      v13 = v58;
    if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 )
      break;
    if ( !v8 )
      goto LABEL_27;
    v15 = v56;
    v14 = a5;
  }
  if ( !v8 )
  {
LABEL_27:
    *(_QWORD *)(v19 + 72) = 0LL;
    *(_DWORD *)(v19 + 68) = 0;
  }
  return v13;
}
