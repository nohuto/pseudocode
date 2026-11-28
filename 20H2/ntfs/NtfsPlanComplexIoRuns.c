/*
 * XREFs of NtfsPlanComplexIoRuns @ 0x1C002388C
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0011C40 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C00142D0 (NtfsSetupSubrequest.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0023C68 (NtfsAllocateCompressionBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v12; // rax
  unsigned int v14; // r12d
  char v15; // r9
  __int64 v16; // rcx
  __int16 v17; // r10
  char v18; // dl
  unsigned int v19; // r15d
  __int64 v20; // rbx
  unsigned int v21; // ecx
  unsigned int v22; // edi
  unsigned int v23; // r9d
  __int64 v24; // rbp
  unsigned int v25; // ecx
  int v26; // r9d
  __int64 v27; // r8
  LONGLONG v28; // rsi
  char v29; // al
  bool v30; // zf
  char v31; // r11
  unsigned __int64 v32; // r8
  __int64 v33; // r9
  char v34; // r10
  unsigned __int64 v35; // r8
  unsigned int v36; // esi
  unsigned int v37; // edx
  int v38; // eax
  unsigned int v39; // eax
  _DWORD *v41; // r11
  unsigned int v42; // r9d
  int v43; // r8d
  int v44; // ecx
  __int64 v45; // rcx
  int v46; // r8d
  __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rcx
  unsigned int v51; // eax
  LONGLONG v52; // rdx
  char v53; // cl
  _OWORD *PoolWithTag; // rcx
  _OWORD *v55; // rax
  __int64 v56; // [rsp+28h] [rbp-A0h]
  __int64 v57; // [rsp+30h] [rbp-98h]
  __int64 v58; // [rsp+38h] [rbp-90h]
  __int64 v59; // [rsp+40h] [rbp-88h]
  int v60; // [rsp+50h] [rbp-78h]
  unsigned int v61; // [rsp+54h] [rbp-74h]
  __int64 v62; // [rsp+58h] [rbp-70h]
  int v63; // [rsp+60h] [rbp-68h]
  unsigned int v64; // [rsp+64h] [rbp-64h]
  unsigned __int64 v65; // [rsp+68h] [rbp-60h] BYREF
  __int64 v66; // [rsp+70h] [rbp-58h]
  LONGLONG v67; // [rsp+78h] [rbp-50h] BYREF
  __int64 v68; // [rsp+80h] [rbp-48h]
  char v69; // [rsp+D0h] [rbp+8h]
  __int16 v71; // [rsp+E0h] [rbp+18h]
  char v72[8]; // [rsp+F0h] [rbp+28h]

  v8 = a5;
  v67 = 0LL;
  v65 = 0LL;
  v11 = a2;
  v64 = a5;
  v60 = 0;
  v12 = *(_QWORD *)(a3 + 168);
  v14 = 0;
  v61 = 0;
  v63 = 0;
  v15 = 0;
  v68 = 0LL;
  v16 = *(_QWORD *)(v12 + 96);
  v62 = v16;
  v17 = (unsigned __int8)*(_WORD *)(a3 + 444);
  v72[0] = 0;
  v18 = *(_BYTE *)(a1 + 28);
  v71 = v17;
  if ( v18 != 4 || (v69 = 1, (*(_WORD *)(a3 + 444) & 0x80FF) != 0x8000) )
    v69 = 0;
  v19 = *(_DWORD *)(a3 + 436);
  v20 = a8;
  if ( (unsigned __int8)*(_WORD *)(a3 + 444) )
  {
    v21 = v8 - 1;
    v22 = *(_DWORD *)(a3 + 436);
    v23 = a4 & (v19 - 1);
    v24 = a4 - v23;
    v61 = v23;
    v25 = -v19 & (v19 + v23 + v21);
    if ( v25 <= v19 )
      v22 = v25;
    if ( v18 != 4 )
    {
      v26 = a8;
      LODWORD(a8) = *(_DWORD *)(a3 + 436);
      NtfsAllocateCompressionBuffer(a1, a3, v11, v26, (__int64)&a8, 0);
      v17 = v71;
      *(_DWORD *)(v20 + 76) = v19;
      v60 = 0;
    }
    v27 = *(unsigned int *)(v20 + 68);
    v15 = 0;
    v16 = v62;
    a4 = v27 + v24;
    v8 = v22 - v27;
  }
  else
  {
    v27 = *(unsigned int *)(a8 + 68);
  }
  v66 = v27;
  if ( !v17 )
  {
    v51 = *(_DWORD *)(v20 + 76) - v27;
    if ( v8 <= v51 )
      v51 = v8;
    v8 = v51;
    v64 = v51;
  }
  *(_DWORD *)(*(_QWORD *)(v20 + 80) + 4LL) = 0;
  if ( !v8 )
    goto LABEL_26;
  while ( !v15 )
  {
    v28 = a4 >> *(_BYTE *)(v16 + 488);
    v29 = NtfsLookupAllocation(a1, a3, v28, &v67, (LONGLONG *)&v65);
    v30 = (*(_DWORD *)(a3 + 184) & 0x6000000) == 0;
    v31 = v29;
    LOBYTE(a8) = v29;
    if ( v30 || (v52 = *(_QWORD *)(a3 + 600), v28 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) >= v52) )
    {
      v32 = v65;
      v33 = v62;
    }
    else
    {
      v32 = v65;
      v33 = v62;
      if ( (__int64)((v65 + v28) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL)) > v52 )
      {
        v53 = *(_BYTE *)(v62 + 488);
        if ( ((v52 + *(unsigned int *)(v62 + 480)) >> v53) - v28 < v65 )
          v32 = ((v52 + *(unsigned int *)(v62 + 480)) >> v53) - v28;
        v65 = v32;
      }
    }
    v34 = *(_BYTE *)(v33 + 488);
    v35 = v32 << v34;
    if ( v35 >= v8 )
      LODWORD(v35) = v8;
    v36 = v35;
    if ( v29 )
    {
      v41 = a7;
      v42 = *a7;
      if ( *a7 >= 7 )
      {
        if ( v42 > 7
          && (a4 & -v19) != (-v19 & (*(unsigned int *)(*(_QWORD *)(v20 + 80) + 16LL * (v42 - 1) + 4) + v68 - 1)) )
        {
          break;
        }
        if ( (unsigned int)v35 + ((v19 - 1) & (unsigned int)a4) >= v19 )
        {
          v72[0] = 1;
          v36 = v35 - ((v19 - 1) & (v35 + a4));
        }
      }
      if ( v42 == 8 && *(_DWORD *)(v20 + 88) == 8 )
      {
        PoolWithTag = ExAllocatePoolWithTag(
                        (POOL_TYPE)512,
                        16LL * (((v19 + *(_DWORD *)(v62 + 480)) >> *(_DWORD *)(v62 + 488)) + 7),
                        0x4446744Eu);
        if ( !PoolWithTag )
          break;
        v55 = *(_OWORD **)(v20 + 80);
        v41 = a7;
        *PoolWithTag = *v55;
        PoolWithTag[1] = v55[1];
        PoolWithTag[2] = v55[2];
        PoolWithTag[3] = v55[3];
        PoolWithTag[4] = v55[4];
        PoolWithTag[5] = v55[5];
        PoolWithTag[6] = v55[6];
        PoolWithTag[7] = v55[7];
        *(_QWORD *)(v20 + 80) = PoolWithTag;
        *(_DWORD *)(v20 + 88) = ((v19 + *(_DWORD *)(v62 + 480)) >> *(_DWORD *)(v62 + 488)) + 7;
        v34 = *(_BYTE *)(v62 + 488);
      }
      if ( !(v67 << v34) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 791412, v42, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x72000C1374LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 791412LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 791412LL);
      }
      if ( v8 == v36 || v72[0] )
        v43 = 256;
      else
        v43 = v63;
      LODWORD(v59) = a6;
      v44 = v43 | 0x200;
      if ( !*v41 )
        v44 = v43;
      LODWORD(v58) = v44;
      LODWORD(v57) = v36;
      LODWORD(v56) = v66;
      v63 = v44;
      *(_QWORD *)(*(_QWORD *)(v20 + 80) + 16LL * *a7 + 8) = NtfsSetupSubrequest(
                                                              a1,
                                                              a2,
                                                              a3,
                                                              a4,
                                                              v67 << v34,
                                                              v56,
                                                              v57,
                                                              v58,
                                                              v59);
      v45 = *(_QWORD *)(v20 + 80);
      if ( !*(_QWORD *)(v45 + 16LL * *a7 + 8) )
        break;
      v46 = v66;
      *(_DWORD *)(v45 + 16LL * *a7) = v66;
      v47 = *(_QWORD *)(v20 + 80);
      v48 = 2LL * *a7;
      v68 = a4;
      *(_DWORD *)(v47 + 8 * v48 + 4) = v36;
      v49 = *a7;
      v50 = *a7 + 1;
      if ( (unsigned int)v50 < *(_DWORD *)(v20 + 88) )
      {
        *(_DWORD *)(*(_QWORD *)(v20 + 80) + 16 * v50 + 4) = 0;
        v49 = *a7;
      }
      v60 += v36;
      v31 = a8;
      v66 = v36 + v46;
      *a7 = v49 + 1;
    }
    v8 -= v36;
    a4 += v36;
    v37 = v36;
    if ( v71 )
    {
      if ( ((v19 - 1) & (unsigned int)a4) != 0 )
      {
        v36 = 0;
      }
      else
      {
        v36 += *(_DWORD *)(v20 + 68) - v61;
        v61 = 0;
      }
    }
    v38 = *(_DWORD *)(v20 + 68);
    *(_DWORD *)(v20 + 72) = v38;
    if ( !v69 || v31 )
      *(_DWORD *)(v20 + 68) = v37 + v38;
    v39 = v64 - v14;
    v14 += v36;
    if ( v36 > v39 )
      v14 = v64;
    if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 )
      break;
    if ( !v8 )
      goto LABEL_26;
    v16 = v62;
    v15 = v72[0];
  }
  if ( !v8 )
  {
LABEL_26:
    *(_QWORD *)(v20 + 72) = 0LL;
    *(_DWORD *)(v20 + 68) = 0;
  }
  return v14;
}
