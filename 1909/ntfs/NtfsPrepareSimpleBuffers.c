/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C0009930
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0009100 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C000B7A0 (NtfsSetupSubrequest.c)
 *     NtfsReserveClusters @ 0x1C0010990 (NtfsReserveClusters.c)
 *     NtfsGetReservedBuffer @ 0x1C0014CC8 (NtfsGetReservedBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0015CD8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0015D90 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFillIrpBuffer @ 0x1C0022BE0 (NtfsFillIrpBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003FC14 (NtfsAllocateDiskFullContext.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C0042E20 (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C00441A4 (NtfsEncryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C00457F8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0045884 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C0145224 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        SIZE_T NumberOfBytes,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  char v8; // di
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v11; // r13d
  __int64 v12; // r11
  _DWORD *v13; // r8
  char v14; // di
  signed __int64 v16; // r15
  char v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // r14
  unsigned int v21; // r12d
  unsigned int v22; // r14d
  unsigned int v23; // ebp
  unsigned int v24; // edx
  __int64 v25; // rdi
  char v26; // al
  char v27; // r15
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // edi
  __int64 v31; // r10
  __int64 v32; // rax
  int v33; // ebp
  int v34; // edx
  __int64 v35; // rbp
  __int64 v36; // rax
  __int64 v37; // rax
  int v38; // eax
  unsigned int v39; // edx
  int v41; // eax
  __int64 v42; // r10
  unsigned int v43; // ecx
  char *v44; // r13
  char *v45; // rax
  __int64 v46; // rax
  unsigned __int16 v47; // r14
  __int64 ReservedBuffer; // r15
  void *v49; // rbp
  int *v50; // rdi
  PVOID PoolWithTag; // rax
  __int64 v52; // r11
  struct _MDL *Mdl; // rax
  struct _MDL *v54; // rdi
  __int64 v55; // rbp
  __int64 v56; // r13
  char v57; // cl
  int v58; // edx
  unsigned int v59; // r15d
  char *v60; // r14
  _DWORD *v61; // rbp
  bool v62; // zf
  char *v63; // rdi
  _DWORD *v64; // r10
  char *v65; // rdi
  unsigned int v66; // r13d
  __int64 v67; // rbx
  int v68; // eax
  unsigned __int16 v69; // cx
  char *v70; // r8
  int v71; // r9d
  __int16 v72; // ax
  _WORD *v73; // rdx
  __int16 *v74; // rcx
  __int16 v75; // ax
  char v76; // al
  int v77; // edx
  int v78; // ecx
  PVOID v79; // rax
  void *v80; // rcx
  signed __int64 v81; // rdx
  __int64 v82; // rcx
  int v83; // eax
  char *v84; // rdx
  __int64 v85; // rcx
  unsigned int v86; // r15d
  unsigned int v87; // edi
  void *v88; // rcx
  char *v89; // rbp
  char *v90; // rax
  __int64 v91; // rax
  __int64 v92; // r8
  char v93; // cl
  int v94; // eax
  int BugCheckOnFailure; // [rsp+20h] [rbp-148h]
  char v96; // [rsp+50h] [rbp-118h]
  char v97; // [rsp+51h] [rbp-117h]
  char v98; // [rsp+52h] [rbp-116h]
  char v100; // [rsp+60h] [rbp-108h]
  unsigned int v101; // [rsp+64h] [rbp-104h]
  char v102; // [rsp+68h] [rbp-100h]
  int v103; // [rsp+6Ch] [rbp-FCh]
  int v105; // [rsp+78h] [rbp-F0h]
  signed __int64 v106; // [rsp+80h] [rbp-E8h]
  signed __int64 v107; // [rsp+98h] [rbp-D0h]
  __int64 v108; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v109; // [rsp+A8h] [rbp-C0h]
  __int64 v110; // [rsp+B0h] [rbp-B8h]
  __int64 v111; // [rsp+B8h] [rbp-B0h]
  __int64 v112; // [rsp+C0h] [rbp-A8h]
  __int64 v113; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v114; // [rsp+D0h] [rbp-98h] BYREF
  int v115; // [rsp+D8h] [rbp-90h]
  __int64 v116; // [rsp+F0h] [rbp-78h]
  __int64 v117; // [rsp+F8h] [rbp-70h]

  v8 = *(_BYTE *)(a1 + 12);
  v9 = a3;
  v10 = a8;
  v11 = 0;
  v12 = a1;
  v111 = a3;
  v13 = a7;
  v14 = v8 & 1;
  v16 = *(_QWORD *)(v9 + 592);
  v17 = *(_BYTE *)(a1 + 28);
  v18 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL);
  v112 = v18;
  v106 = a4;
  v110 = a8;
  v101 = 0;
  v103 = 0;
  v100 = v14;
  v107 = v16;
  v102 = v17;
  if ( v17 != 4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(v9 + 496) & 0x20) != 0 )
  {
    v103 = 8;
    if ( (dword_1C008F250 & 0x200000) != 0 )
    {
      v103 = 12;
    }
    else if ( v9 == *(_QWORD *)(v18 + 64) && (*(_DWORD *)(v18 + 4) & 0x1000) != 0 )
    {
      v76 = LfsCheckWriteThroughIo(*(_QWORD *)(v18 + 232));
      v78 = v77;
      if ( v76 )
        v78 = 12;
      v103 = v78;
    }
  }
  if ( (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000 )
    v98 = 1;
  else
LABEL_2:
    v98 = 0;
  v19 = *(_QWORD *)(v9 + 488);
  if ( v19 && *(_DWORD *)(v9 + 240) == 128 && (a6 & 6) == 0 && *(int *)(v9 + 184) >= 0 )
  {
    v20 = 1;
    v97 = 1;
  }
  else
  {
    v20 = 0;
    v97 = 0;
    if ( *(_DWORD *)(v9 + 240) != 128 || (a6 & 6) != 0 )
      goto LABEL_7;
  }
  if ( (*(_WORD *)(v9 + 444) & 0x4000) != 0 && !v19 && v16 != -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v12, 3221227536LL, 790229LL);
      LODWORD(v12) = a1;
    }
    NtfsRaiseStatusInternal(v12, -1073739760, 0, 0, 790229LL);
    __debugbreak();
  }
LABEL_7:
  if ( *(_BYTE *)(a8 + 110) )
  {
    v81 = *(_QWORD *)(a8 + 160);
    if ( a4 >= v81 )
      return 0xFFFFFFFFLL;
    v21 = NumberOfBytes;
    if ( a4 + (unsigned int)NumberOfBytes > v81 )
      v21 = v81 - a4;
  }
  else
  {
    v21 = NumberOfBytes;
  }
  if ( v17 != 4 || (*(_DWORD *)(v9 + 496) & 8) == 0 && !v20 )
  {
    v22 = *(_DWORD *)(a8 + 64);
    goto LABEL_11;
  }
  v41 = *(_DWORD *)(a8 + 76);
  v22 = *(_DWORD *)(a8 + 68);
  if ( v41 != v22 )
  {
    v21 = v41 - v22;
    goto LABEL_12;
  }
  v42 = *(_QWORD *)(a8 + 48);
  v43 = 32;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    v43 = 16;
  if ( v42 )
  {
    if ( (*(_BYTE *)(v42 + 10) & 5) == 0 )
      goto LABEL_52;
    v44 = *(char **)(v42 + 24);
  }
  else
  {
    v44 = *(char **)(a8 + 56);
    if ( v44 )
      goto LABEL_53;
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
      v43 = 32;
    v42 = *(_QWORD *)(a2 + 8);
    if ( v42 )
    {
      if ( (*(_BYTE *)(v42 + 10) & 5) == 0 )
      {
LABEL_52:
        v45 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, v43 | 0x40000000);
        v12 = a1;
        v44 = v45;
        goto LABEL_53;
      }
      v44 = *(char **)(v42 + 24);
    }
    else
    {
      v44 = *(char **)(a2 + 112);
    }
  }
LABEL_53:
  v46 = *(_QWORD *)(a8 + 32);
  if ( v46 && *(_DWORD *)(a8 + 40) >= v21 )
  {
    v55 = a1;
    goto LABEL_73;
  }
  v43 = *(_DWORD *)(a8 + 40);
  if ( v21 <= v43 && v46 )
    goto LABEL_70;
  if ( *(_QWORD *)(a8 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v43;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(v9 + 176), *(_QWORD *)(a2 + 8), *(_QWORD *)(a8 + 32));
    v12 = a1;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(a8 + 48) = 0LL;
    *(_QWORD *)(a8 + 32) = 0LL;
  }
  *(_DWORD *)(a8 + 40) = v21;
  v47 = 2;
  ReservedBuffer = 0LL;
  v49 = 0LL;
  if ( (*(_DWORD *)(v9 + 496) & 8) != 0 )
    v47 = 1;
  if ( v47 == 1 )
    v50 = *(int **)(*(_QWORD *)(v12 + 96) + 5488LL);
  else
    v50 = &dword_1C008F448;
  if ( *((struct _KTHREAD **)v50 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v50 + 120)
     || v21 < 0x8000
     || v21 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 96) + 5488LL) + 144LL) && (v47 == 1 || v21 > dword_1C008F518)) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v21, 0x3966744Eu);
    v52 = a1;
    v49 = PoolWithTag;
    if ( !PoolWithTag && !*((_BYTE *)v50 + 120) )
      ReservedBuffer = NtfsGetReservedBuffer(a1, v47);
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(v12, v47);
    if ( !ReservedBuffer )
    {
      v79 = ExAllocatePoolWithTag((POOL_TYPE)516, *(unsigned int *)(a8 + 40), 0x3966744Eu);
      v52 = a1;
      v49 = v79;
    }
  }
  while ( 1 )
  {
    if ( v49 )
      goto LABEL_66;
    if ( ReservedBuffer )
      break;
    ReservedBuffer = NtfsBlockOnReservedBuffer(v52, v47);
LABEL_66:
    if ( ReservedBuffer )
      break;
    Mdl = IoAllocateMdl(v49, *(_DWORD *)(a8 + 40), 0, 0, 0LL);
    v54 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v54, 1LL);
      goto LABEL_69;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, v49);
    v52 = a1;
    v49 = 0LL;
  }
  v49 = *(void **)ReservedBuffer;
  *(_DWORD *)(a8 + 40) = *(_DWORD *)(ReservedBuffer + 16);
  v54 = *(struct _MDL **)(ReservedBuffer + 8);
LABEL_69:
  v16 = v107;
  *(_QWORD *)(a8 + 32) = v49;
  *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 8) = v54;
  v14 = v100;
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
LABEL_70:
  v55 = a1;
  if ( *(_DWORD *)(a8 + 40) < v21 )
  {
    v21 = *(_DWORD *)(a8 + 40);
    if ( !v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790338LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790338LL);
      __debugbreak();
    }
  }
  else if ( !v14 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = a8;
  }
LABEL_73:
  if ( v97 )
  {
    if ( !v44 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v55, 3221225626LL, 790362LL);
      NtfsRaiseStatusInternal(v55, -1073741670, 0, 0, 790362LL);
      __debugbreak();
    }
    v83 = *(_DWORD *)(v9 + 184);
    v84 = &v44[*(unsigned int *)(a8 + 64)];
    if ( (v83 & 0x6000000) == 0 )
    {
      NtfsEncryptBuffers(v43, v9, v106, v21, (__int64)v84, *(_QWORD *)(a8 + 32));
      goto LABEL_99;
    }
    if ( (v83 & 0x2000000) != 0 && v106 < v16 )
    {
      v85 = v21;
    }
    else if ( (v83 & 0x4000000) == 0 || (v85 = v21, v21 + v106 < v16) )
    {
      memmove(*(void **)(a8 + 32), v84, v21);
      goto LABEL_99;
    }
    if ( v85 + v106 > v16 )
    {
      if ( v106 >= v16 )
      {
        v87 = v21;
        v86 = 0;
      }
      else
      {
        v87 = v21 + v106 - v16;
        v86 = v16 - v106;
      }
    }
    else
    {
      v86 = v21;
      v87 = 0;
    }
    v88 = *(void **)(a8 + 32);
    v89 = &v84[v86];
    if ( (v83 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((_DWORD)v88, v9, v106, v86, (__int64)v84, *(_QWORD *)(a8 + 32));
      memmove((void *)(v86 + *(_QWORD *)(a8 + 32)), v89, v87);
    }
    else
    {
      memmove(v88, v84, v86);
      NtfsEncryptBuffers(v86 + *(_DWORD *)(a8 + 32), v9, v86 + v106, v87, (__int64)v89, v86 + *(_QWORD *)(a8 + 32));
    }
  }
  else
  {
    v56 = *(_QWORD *)(a8 + 48);
    v57 = 0;
    v58 = *(_DWORD *)(a8 + 64);
    v59 = v21;
    v60 = *(char **)(a8 + 32);
    v61 = *(_DWORD **)(v9 + 176);
    v62 = (*(_BYTE *)(v56 + 10) & 5) == 0;
    v105 = v58;
    v109 = v56;
    v96 = 0;
    if ( v62 )
    {
      v90 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v56, 0, MmCached, 0LL, 0, 0x40000020u);
      v58 = v105;
      v57 = 0;
      v63 = v90;
    }
    else
    {
      v63 = *(char **)(v56 + 24);
    }
    v64 = v61 + 1340;
    if ( v63 )
    {
      v65 = &v63[v58];
    }
    else
    {
      v115 = 64;
      v114 = 0LL;
      v116 = 0LL;
      v117 = 0x2000LL;
      v91 = NtfsReservedMapBuffer(v61 + 1340, v56, &v114, 0LL, v61[91]);
      v58 = v105;
      v64 = v61 + 1340;
      v57 = 1;
      v65 = (char *)v91;
      v96 = 1;
    }
    if ( *(_WORD *)v9 == 1798 )
    {
      v66 = v61[90];
    }
    else if ( *(_WORD *)v9 == 1797 )
    {
      v66 = v61[1193];
    }
    else
    {
      v66 = *(_DWORD *)(v9 + 704);
    }
    if ( v57 )
    {
      NtfsReservedUnmapBuffer(v64, &v114);
      v58 = v105;
      v64 = v61 + 1340;
      v96 = 0;
      v65 = 0LL;
    }
    v67 = v109;
    do
    {
      if ( !v65 )
      {
        v65 = (char *)NtfsReservedMapBuffer(v64, v67, &v114, v21 + v58 - v59, v66);
        v96 = 1;
      }
      memmove(v60, v65, v66);
      v68 = *(_DWORD *)v65;
      if ( *(_DWORD *)v65 != BaadSignature && v68 != HoleSignature && v68 != -1 )
      {
        v69 = *((_WORD *)v65 + 2);
        if ( (v69 & 1) == 0 && (unsigned __int16)(v69 - 8) <= 0x1F7u )
        {
          v70 = &v60[v69];
          v71 = (unsigned __int16)(v66 >> 9);
          v72 = *(_WORD *)v70;
          do
          {
            do
            {
              *(_WORD *)v70 = v72 + 1;
              ++*(_WORD *)&v65[*((unsigned __int16 *)v65 + 2)];
              v72 = *(_WORD *)v70;
            }
            while ( !*(_WORD *)v70 );
          }
          while ( v72 == -1 );
          v73 = v70 + 2;
          v74 = (__int16 *)(v60 + 510);
          do
          {
            v75 = *v74;
            v74 += 256;
            *v73++ = v75;
            *(v74 - 256) = *(_WORD *)v70;
            --v71;
          }
          while ( v71 );
        }
      }
      if ( v96 )
      {
        NtfsReservedUnmapBuffer(v61 + 1340, &v114);
        v65 = 0LL;
        v96 = 0;
      }
      else
      {
        v65 += v66;
      }
      v58 = v105;
      v60 += v66;
      v64 = v61 + 1340;
      v59 -= v66;
    }
    while ( v59 );
    v10 = v110;
    v9 = v111;
  }
LABEL_99:
  v12 = a1;
  v11 = 0;
  v13 = a7;
  v22 = 0;
  a4 = v106;
LABEL_11:
  *(_QWORD *)(v10 + 68) = 0LL;
  *(_DWORD *)(v10 + 76) = v21;
LABEL_12:
  *v13 = 0;
  v23 = a4 & *(_DWORD *)(*(_QWORD *)(v12 + 96) + 480LL);
  if ( v21 )
  {
    while ( *v13 != 8 )
    {
      v24 = *(_DWORD *)(v12 + 288);
      v25 = a4 >> *(_BYTE *)(*(_QWORD *)(v12 + 96) + 488LL);
      while ( v24 )
      {
        *(_DWORD *)(v12 + 288) = --v24;
        v80 = *(void **)(v12 + 16 * (v24 + 19LL));
        if ( v80 )
        {
          CcUnpinData(v80);
          v12 = a1;
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          v24 = *(_DWORD *)(a1 + 288);
        }
      }
      v26 = NtfsLookupAllocation(v12, v9, v25, &v113, &v108);
      v12 = a1;
      v27 = v26;
      if ( !v26 )
      {
        v82 = *(_QWORD *)(a1 + 96);
        if ( (*(_DWORD *)(v82 + 4) & 0x10) == 0 && v9 != *(_QWORD *)(v82 + 48) && (*(_WORD *)(v9 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790576, a4, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C1030LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790576LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 790576LL);
          __debugbreak();
        }
      }
      if ( v98 )
      {
        if ( !v26 )
        {
          if ( !v100 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790623LL);
              LODWORD(v12) = a1;
            }
            NtfsRaiseStatusInternal(v12, -1073741608, 0, 0, 790623LL);
            __debugbreak();
          }
          v39 = v101;
          v35 = a2;
          if ( !v11 )
            *(_QWORD *)(v10 + 68) = 0LL;
          goto LABEL_34;
        }
        if ( *(_QWORD *)(v10 + 48) && !v97 )
        {
          LOBYTE(a4) = 1;
          NtfsDeallocateCompressionBuffer(a1, a2, v10, a4);
          v12 = a1;
          v22 = *(_DWORD *)(v10 + 64);
        }
      }
      if ( (*(_DWORD *)(v9 + 184) & 0x6000000) != 0
        && (v92 = *(_QWORD *)(v9 + 592), v25 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 488LL) < v92) )
      {
        v28 = v108;
        if ( (v108 + v25) << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 488LL) > v92 )
        {
          v93 = *(_BYTE *)(v112 + 488);
          if ( ((v92 + *(unsigned int *)(v112 + 480)) >> v93) - v25 < v108 )
            v28 = ((v92 + *(unsigned int *)(v112 + 480)) >> v93) - v25;
          v108 = v28;
        }
      }
      else
      {
        v28 = v108;
      }
      v29 = *(_QWORD *)(v12 + 96);
      v30 = v21;
      v31 = v23;
      a4 = (unsigned int)*(char *)(v29 + 488);
      v32 = v28 << *(_BYTE *)(v29 + 488);
      if ( v32 - (unsigned __int64)v23 < v21 )
        v30 = v32 - v23;
      if ( !v30 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(v12, 2, 790744, a4, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C10D8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790744LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 790744LL);
        __debugbreak();
      }
      if ( v27 )
      {
        if ( !v113 && !v23 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v12, 2, 790764, a4, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C10ECLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790764LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 790764LL);
          __debugbreak();
        }
        v33 = v103;
        if ( v21 == v30 && !*a7 )
          v33 = v103 | 0x100;
        v34 = v33 | 0x200;
        if ( !*a7 )
          v34 = v33;
        v35 = a2;
        v103 = v34;
        v36 = NtfsSetupSubrequest(v12, a2, v9, v106, v31 + (v113 << *(_BYTE *)(v29 + 488)), v22, v30, v34, a6);
        v13 = a7;
        v12 = a1;
        *(_QWORD *)(*(_QWORD *)(v10 + 80) + 16LL * (unsigned int)*a7 + 8) = v36;
        v37 = *(_QWORD *)(v10 + 80);
        if ( !*(_QWORD *)(v37 + 16LL * (unsigned int)*a7 + 8) )
        {
          v39 = v101;
          goto LABEL_34;
        }
        *(_DWORD *)(v37 + 16LL * (unsigned int)*a7) = v22;
        v11 += v30;
        *(_DWORD *)(*(_QWORD *)(v10 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v30;
      }
      else
      {
        if ( v102 != 4 && (!*a7 || (*(_DWORD *)(v29 + 4) & 0x10) != 0) )
        {
          v35 = a2;
          LOBYTE(BugCheckOnFailure) = 0;
          NtfsFillIrpBuffer(v12, a2, v30, v22, BugCheckOnFailure);
          if ( (*(_DWORD *)(a2 + 16) & 2) != 0
            && (*(_BYTE *)(v9 + 4) & 0x20) != 0
            && (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000 )
          {
            if ( !(unsigned __int8)NtfsReserveClusters(a1, v9, v106, v30, 0) )
            {
              NtfsAllocateDiskFullContext(a1, v30);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790889LL);
              NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790889LL);
              __debugbreak();
            }
            v35 = a2;
          }
          v94 = *(_DWORD *)(v10 + 68);
          v12 = a1;
          *(_DWORD *)(v10 + 72) = v94;
          *(_DWORD *)(v10 + 68) = v30 + v94;
          v39 = v30 + v101;
          goto LABEL_34;
        }
        if ( (*(_DWORD *)(v29 + 4) & 0x10) == 0 )
          break;
        v13 = a7;
      }
      v38 = *(_DWORD *)(v10 + 68);
      v22 += v30;
      v21 -= v30;
      *(_DWORD *)(v10 + 72) = v38;
      v39 = v30 + v101;
      v101 += v30;
      *(_DWORD *)(v10 + 68) = v30 + v38;
      a4 = v30 + v106;
      v23 = 0;
      v106 = a4;
      if ( (**(_DWORD **)(v12 + 200) & 0x4000) != 0 || !v21 )
        goto LABEL_33;
    }
  }
  v39 = v101;
LABEL_33:
  v35 = a2;
LABEL_34:
  if ( v98 && !v11 )
  {
    LOBYTE(a4) = 1;
    *(_BYTE *)(v10 + 109) = 1;
    NtfsDeallocateCompressionBuffer(v12, v35, v10, a4);
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(v10 + 76) == *(_DWORD *)(v10 + 68) )
  {
    *(_QWORD *)(v10 + 72) = 0LL;
    *(_DWORD *)(v10 + 68) = 0;
  }
  return v39;
}
