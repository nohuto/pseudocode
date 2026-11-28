/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C0011AC0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0011290 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsGetReservedBuffer @ 0x1C0003544 (NtfsGetReservedBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0004554 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000460C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsLookupAllocation @ 0x1C001241C (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0013930 (NtfsSetupSubrequest.c)
 *     NtfsReserveClusters @ 0x1C0020540 (NtfsReserveClusters.c)
 *     NtfsFillIrpBuffer @ 0x1C0023E50 (NtfsFillIrpBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C00433E0 (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C0044764 (NtfsEncryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C0045DB8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0045E44 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C0143684 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  int v27; // r9d
  char v28; // r15
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned int v31; // edi
  __int64 v32; // r10
  int v33; // r9d
  __int64 v34; // rax
  int v35; // ebp
  int v36; // edx
  _QWORD *v37; // rbp
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // eax
  unsigned int v41; // edx
  int v43; // eax
  __int64 v44; // r10
  unsigned int v45; // ecx
  char *v46; // r13
  char *v47; // rax
  __int64 v48; // rax
  unsigned __int16 v49; // r14
  __int64 *ReservedBuffer; // r15
  void *v51; // rbp
  int *v52; // rdi
  PVOID PoolWithTag; // rax
  __int64 v54; // r11
  struct _MDL *Mdl; // rax
  struct _MDL *v56; // rdi
  __int64 v57; // rbp
  __int64 v58; // r13
  char v59; // cl
  int v60; // edx
  unsigned int v61; // r15d
  char *v62; // r14
  _DWORD *v63; // rbp
  bool v64; // zf
  char *v65; // rdi
  _DWORD *v66; // r10
  char *v67; // rdi
  unsigned int v68; // r13d
  __int64 v69; // rbx
  int v70; // eax
  unsigned __int16 v71; // cx
  char *v72; // r8
  int v73; // r9d
  __int16 v74; // ax
  _WORD *v75; // rdx
  __int16 *v76; // rcx
  __int16 v77; // ax
  char v78; // al
  int v79; // edx
  int v80; // ecx
  PVOID v81; // rax
  void *v82; // rcx
  signed __int64 v83; // rdx
  __int64 v84; // rcx
  int v85; // eax
  char *v86; // rdx
  __int64 v87; // rcx
  unsigned int v88; // r15d
  unsigned int v89; // edi
  void *v90; // rcx
  char *v91; // rbp
  char *v92; // rax
  __int64 v93; // rax
  __int64 v94; // r8
  char v95; // cl
  int v96; // eax
  int BugCheckOnFailure; // [rsp+20h] [rbp-148h]
  char v98; // [rsp+50h] [rbp-118h]
  char v99; // [rsp+51h] [rbp-117h]
  char v100; // [rsp+52h] [rbp-116h]
  char v102; // [rsp+60h] [rbp-108h]
  unsigned int v103; // [rsp+64h] [rbp-104h]
  char v104; // [rsp+68h] [rbp-100h]
  int v105; // [rsp+6Ch] [rbp-FCh]
  int v107; // [rsp+78h] [rbp-F0h]
  signed __int64 v108; // [rsp+80h] [rbp-E8h]
  signed __int64 v109; // [rsp+98h] [rbp-D0h]
  __int64 v110; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v111; // [rsp+A8h] [rbp-C0h]
  __int64 v112; // [rsp+B0h] [rbp-B8h]
  __int64 v113; // [rsp+B8h] [rbp-B0h]
  __int64 v114; // [rsp+C0h] [rbp-A8h]
  __int64 v115; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v116; // [rsp+D0h] [rbp-98h] BYREF
  int v117; // [rsp+D8h] [rbp-90h]
  __int64 v118; // [rsp+F0h] [rbp-78h]
  __int64 v119; // [rsp+F8h] [rbp-70h]

  v8 = *(_BYTE *)(a1 + 8);
  v9 = a3;
  v10 = a8;
  v11 = 0;
  v12 = a1;
  v113 = a3;
  v13 = a7;
  v14 = v8 & 1;
  v16 = *(_QWORD *)(v9 + 592);
  v17 = *(_BYTE *)(a1 + 24);
  v18 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL);
  v114 = v18;
  v108 = a4;
  v112 = a8;
  v103 = 0;
  v105 = 0;
  v102 = v14;
  v109 = v16;
  v104 = v17;
  if ( v17 != 4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(v9 + 496) & 0x20) != 0 )
  {
    v105 = 8;
    if ( (dword_1C008F250 & 0x200000) != 0 )
    {
      v105 = 12;
    }
    else if ( v9 == *(_QWORD *)(v18 + 64) && (*(_DWORD *)(v18 + 4) & 0x1000) != 0 )
    {
      v78 = LfsCheckWriteThroughIo(*(_QWORD *)(v18 + 232));
      v80 = v79;
      if ( v78 )
        v80 = 12;
      v105 = v80;
    }
  }
  if ( (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000 )
    v100 = 1;
  else
LABEL_2:
    v100 = 0;
  v19 = *(_QWORD *)(v9 + 488);
  if ( v19 && *(_DWORD *)(v9 + 240) == 128 && (a6 & 6) == 0 && *(int *)(v9 + 184) >= 0 )
  {
    v20 = 1;
    v99 = 1;
  }
  else
  {
    v20 = 0;
    v99 = 0;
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
    v83 = *(_QWORD *)(a8 + 160);
    if ( a4 >= v83 )
      return 0xFFFFFFFFLL;
    v21 = NumberOfBytes;
    if ( a4 + (unsigned int)NumberOfBytes > v83 )
      v21 = v83 - a4;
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
  v43 = *(_DWORD *)(a8 + 76);
  v22 = *(_DWORD *)(a8 + 68);
  if ( v43 != v22 )
  {
    v21 = v43 - v22;
    goto LABEL_12;
  }
  v44 = *(_QWORD *)(a8 + 48);
  v45 = 32;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    v45 = 16;
  if ( v44 )
  {
    if ( (*(_BYTE *)(v44 + 10) & 5) == 0 )
      goto LABEL_52;
    v46 = *(char **)(v44 + 24);
  }
  else
  {
    v46 = *(char **)(a8 + 56);
    if ( v46 )
      goto LABEL_53;
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
      v45 = 32;
    v44 = *(_QWORD *)(a2 + 8);
    if ( v44 )
    {
      if ( (*(_BYTE *)(v44 + 10) & 5) == 0 )
      {
LABEL_52:
        v47 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v44, 0, MmCached, 0LL, 0, v45 | 0x40000000);
        v12 = a1;
        v46 = v47;
        goto LABEL_53;
      }
      v46 = *(char **)(v44 + 24);
    }
    else
    {
      v46 = *(char **)(a2 + 112);
    }
  }
LABEL_53:
  v48 = *(_QWORD *)(a8 + 32);
  if ( v48 && *(_DWORD *)(a8 + 40) >= v21 )
  {
    v57 = a1;
    goto LABEL_73;
  }
  v45 = *(_DWORD *)(a8 + 40);
  if ( v21 <= v45 && v48 )
    goto LABEL_70;
  if ( *(_QWORD *)(a8 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v45;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(v9 + 176), *(_QWORD *)(a2 + 8), *(void **)(a8 + 32));
    v12 = a1;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(a8 + 48) = 0LL;
    *(_QWORD *)(a8 + 32) = 0LL;
  }
  *(_DWORD *)(a8 + 40) = v21;
  v49 = 2;
  ReservedBuffer = 0LL;
  v51 = 0LL;
  if ( (*(_DWORD *)(v9 + 496) & 8) != 0 )
    v49 = 1;
  if ( v49 == 1 )
    v52 = *(int **)(*(_QWORD *)(v12 + 96) + 5488LL);
  else
    v52 = &dword_1C008F448;
  if ( *((struct _KTHREAD **)v52 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v52 + 120)
     || v21 < 0x8000
     || v21 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 96) + 5488LL) + 144LL) && (v49 == 1 || v21 > dword_1C008F518)) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v21, 0x3966744Eu);
    v54 = a1;
    v51 = PoolWithTag;
    if ( !PoolWithTag && !*((_BYTE *)v52 + 120) )
      ReservedBuffer = NtfsGetReservedBuffer(a1, v49);
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(v12, v49);
    if ( !ReservedBuffer )
    {
      v81 = ExAllocatePoolWithTag((POOL_TYPE)516, *(unsigned int *)(a8 + 40), 0x3966744Eu);
      v54 = a1;
      v51 = v81;
    }
  }
  while ( 1 )
  {
    if ( v51 )
      goto LABEL_66;
    if ( ReservedBuffer )
      break;
    ReservedBuffer = (__int64 *)NtfsBlockOnReservedBuffer(v54, v49);
LABEL_66:
    if ( ReservedBuffer )
      break;
    Mdl = IoAllocateMdl(v51, *(_DWORD *)(a8 + 40), 0, 0, 0LL);
    v56 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v56, 1LL);
      goto LABEL_69;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, v51);
    v54 = a1;
    v51 = 0LL;
  }
  v51 = (void *)*ReservedBuffer;
  *(_DWORD *)(a8 + 40) = *((_DWORD *)ReservedBuffer + 4);
  v56 = (struct _MDL *)ReservedBuffer[1];
LABEL_69:
  v16 = v109;
  *(_QWORD *)(a8 + 32) = v51;
  *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 8) = v56;
  v14 = v102;
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
LABEL_70:
  v57 = a1;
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
  if ( v99 )
  {
    if ( !v46 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v57, 3221225626LL, 790362LL);
      NtfsRaiseStatusInternal(v57, -1073741670, 0, 0, 790362LL);
      __debugbreak();
    }
    v85 = *(_DWORD *)(v9 + 184);
    v86 = &v46[*(unsigned int *)(a8 + 64)];
    if ( (v85 & 0x6000000) == 0 )
    {
      NtfsEncryptBuffers(v45, v9, v108, v21, (__int64)v86, *(_QWORD *)(a8 + 32));
      goto LABEL_99;
    }
    if ( (v85 & 0x2000000) != 0 && v108 < v16 )
    {
      v87 = v21;
    }
    else if ( (v85 & 0x4000000) == 0 || (v87 = v21, v21 + v108 < v16) )
    {
      memmove(*(void **)(a8 + 32), v86, v21);
      goto LABEL_99;
    }
    if ( v87 + v108 > v16 )
    {
      if ( v108 >= v16 )
      {
        v89 = v21;
        v88 = 0;
      }
      else
      {
        v89 = v21 + v108 - v16;
        v88 = v16 - v108;
      }
    }
    else
    {
      v88 = v21;
      v89 = 0;
    }
    v90 = *(void **)(a8 + 32);
    v91 = &v86[v88];
    if ( (v85 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((_DWORD)v90, v9, v108, v88, (__int64)v86, *(_QWORD *)(a8 + 32));
      memmove((void *)(v88 + *(_QWORD *)(a8 + 32)), v91, v89);
    }
    else
    {
      memmove(v90, v86, v88);
      NtfsEncryptBuffers(v88 + *(_DWORD *)(a8 + 32), v9, v88 + v108, v89, (__int64)v91, v88 + *(_QWORD *)(a8 + 32));
    }
  }
  else
  {
    v58 = *(_QWORD *)(a8 + 48);
    v59 = 0;
    v60 = *(_DWORD *)(a8 + 64);
    v61 = v21;
    v62 = *(char **)(a8 + 32);
    v63 = *(_DWORD **)(v9 + 176);
    v64 = (*(_BYTE *)(v58 + 10) & 5) == 0;
    v107 = v60;
    v111 = v58;
    v98 = 0;
    if ( v64 )
    {
      v92 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v58, 0, MmCached, 0LL, 0, 0x40000020u);
      v60 = v107;
      v59 = 0;
      v65 = v92;
    }
    else
    {
      v65 = *(char **)(v58 + 24);
    }
    v66 = v63 + 1340;
    if ( v65 )
    {
      v67 = &v65[v60];
    }
    else
    {
      v117 = 64;
      v116 = 0LL;
      v118 = 0LL;
      v119 = 0x2000LL;
      v93 = NtfsReservedMapBuffer(v63 + 1340, v58, &v116, 0LL, v63[91]);
      v60 = v107;
      v66 = v63 + 1340;
      v59 = 1;
      v67 = (char *)v93;
      v98 = 1;
    }
    if ( *(_WORD *)v9 == 1798 )
    {
      v68 = v63[90];
    }
    else if ( *(_WORD *)v9 == 1797 )
    {
      v68 = v63[1193];
    }
    else
    {
      v68 = *(_DWORD *)(v9 + 704);
    }
    if ( v59 )
    {
      NtfsReservedUnmapBuffer(v66, &v116);
      v60 = v107;
      v66 = v63 + 1340;
      v98 = 0;
      v67 = 0LL;
    }
    v69 = v111;
    do
    {
      if ( !v67 )
      {
        v67 = (char *)NtfsReservedMapBuffer(v66, v69, &v116, v21 + v60 - v61, v68);
        v98 = 1;
      }
      memmove(v62, v67, v68);
      v70 = *(_DWORD *)v67;
      if ( *(_DWORD *)v67 != BaadSignature && v70 != HoleSignature && v70 != -1 )
      {
        v71 = *((_WORD *)v67 + 2);
        if ( (v71 & 1) == 0 && (unsigned __int16)(v71 - 8) <= 0x1F7u )
        {
          v72 = &v62[v71];
          v73 = (unsigned __int16)(v68 >> 9);
          v74 = *(_WORD *)v72;
          do
          {
            do
            {
              *(_WORD *)v72 = v74 + 1;
              ++*(_WORD *)&v67[*((unsigned __int16 *)v67 + 2)];
              v74 = *(_WORD *)v72;
            }
            while ( !*(_WORD *)v72 );
          }
          while ( v74 == -1 );
          v75 = v72 + 2;
          v76 = (__int16 *)(v62 + 510);
          do
          {
            v77 = *v76;
            v76 += 256;
            *v75++ = v77;
            *(v76 - 256) = *(_WORD *)v72;
            --v73;
          }
          while ( v73 );
        }
      }
      if ( v98 )
      {
        NtfsReservedUnmapBuffer(v63 + 1340, &v116);
        v67 = 0LL;
        v98 = 0;
      }
      else
      {
        v67 += v68;
      }
      v60 = v107;
      v62 += v68;
      v66 = v63 + 1340;
      v61 -= v68;
    }
    while ( v61 );
    v10 = v112;
    v9 = v113;
  }
LABEL_99:
  v12 = a1;
  v11 = 0;
  v13 = a7;
  v22 = 0;
  a4 = v108;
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
        v82 = *(void **)(v12 + 16 * (v24 + 19LL));
        if ( v82 )
        {
          CcUnpinData(v82);
          v12 = a1;
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          v24 = *(_DWORD *)(a1 + 288);
        }
      }
      v26 = NtfsLookupAllocation(v12, v9, v25, &v115, &v110);
      v12 = a1;
      v28 = v26;
      if ( !v26 )
      {
        v84 = *(_QWORD *)(a1 + 96);
        if ( (*(_DWORD *)(v84 + 4) & 0x10) == 0 && v9 != *(_QWORD *)(v84 + 48) && (*(_WORD *)(v9 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790576, v27, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C1030LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790576LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 790576LL);
          __debugbreak();
        }
      }
      if ( v100 )
      {
        if ( !v26 )
        {
          if ( !v102 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790623LL);
              LODWORD(v12) = a1;
            }
            NtfsRaiseStatusInternal(v12, -1073741608, 0, 0, 790623LL);
            __debugbreak();
          }
          v41 = v103;
          v37 = (_QWORD *)a2;
          if ( !v11 )
            *(_QWORD *)(v10 + 68) = 0LL;
          goto LABEL_34;
        }
        if ( *(_QWORD *)(v10 + 48) && !v99 )
        {
          NtfsDeallocateCompressionBuffer(a1, (_QWORD *)a2, v10, 1);
          v12 = a1;
          v22 = *(_DWORD *)(v10 + 64);
        }
      }
      if ( (*(_DWORD *)(v9 + 184) & 0x6000000) != 0
        && (v94 = *(_QWORD *)(v9 + 592), v25 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 488LL) < v94) )
      {
        v29 = v110;
        if ( (v110 + v25) << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 488LL) > v94 )
        {
          v95 = *(_BYTE *)(v114 + 488);
          if ( ((v94 + *(unsigned int *)(v114 + 480)) >> v95) - v25 < v110 )
            v29 = ((v94 + *(unsigned int *)(v114 + 480)) >> v95) - v25;
          v110 = v29;
        }
      }
      else
      {
        v29 = v110;
      }
      v30 = *(_QWORD *)(v12 + 96);
      v31 = v21;
      v32 = v23;
      v33 = *(char *)(v30 + 488);
      v34 = v29 << *(_BYTE *)(v30 + 488);
      if ( v34 - (unsigned __int64)v23 < v21 )
        v31 = v34 - v23;
      if ( !v31 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(v12, 2, 790744, v33, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C10D8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790744LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 790744LL);
        __debugbreak();
      }
      if ( v28 )
      {
        if ( !v115 && !v23 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            v12,
            2,
            790764,
            v33,
            *(_QWORD *)(v9 + 168) + 8LL,
            *(_QWORD *)(v9 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C10ECLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790764LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 790764LL);
          __debugbreak();
        }
        v35 = v105;
        if ( v21 == v31 && !*a7 )
          v35 = v105 | 0x100;
        v36 = v35 | 0x200;
        if ( !*a7 )
          v36 = v35;
        v37 = (_QWORD *)a2;
        v105 = v36;
        v38 = NtfsSetupSubrequest(v12, a2, v9, v108, v32 + (v115 << v33), v22, v31, v36, a6);
        v13 = a7;
        v12 = a1;
        *(_QWORD *)(*(_QWORD *)(v10 + 80) + 16LL * (unsigned int)*a7 + 8) = v38;
        v39 = *(_QWORD *)(v10 + 80);
        if ( !*(_QWORD *)(v39 + 16LL * (unsigned int)*a7 + 8) )
        {
          v41 = v103;
          goto LABEL_34;
        }
        *(_DWORD *)(v39 + 16LL * (unsigned int)*a7) = v22;
        v11 += v31;
        *(_DWORD *)(*(_QWORD *)(v10 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v31;
      }
      else
      {
        if ( v104 != 4 && (!*a7 || (*(_DWORD *)(v30 + 4) & 0x10) != 0) )
        {
          v37 = (_QWORD *)a2;
          LOBYTE(BugCheckOnFailure) = 0;
          NtfsFillIrpBuffer(v12, a2, v31, v22, BugCheckOnFailure);
          if ( (*(_DWORD *)(a2 + 16) & 2) != 0
            && (*(_BYTE *)(v9 + 4) & 0x20) != 0
            && (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000 )
          {
            if ( !(unsigned __int8)NtfsReserveClusters(a1, v9, v108, v31, 0) )
            {
              NtfsAllocateDiskFullContext(a1, v31);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790889LL);
              NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790889LL);
              __debugbreak();
            }
            v37 = (_QWORD *)a2;
          }
          v96 = *(_DWORD *)(v10 + 68);
          v12 = a1;
          *(_DWORD *)(v10 + 72) = v96;
          *(_DWORD *)(v10 + 68) = v31 + v96;
          v41 = v31 + v103;
          goto LABEL_34;
        }
        if ( (*(_DWORD *)(v30 + 4) & 0x10) == 0 )
          break;
        v13 = a7;
      }
      v40 = *(_DWORD *)(v10 + 68);
      v22 += v31;
      v21 -= v31;
      *(_DWORD *)(v10 + 72) = v40;
      v41 = v31 + v103;
      v103 += v31;
      *(_DWORD *)(v10 + 68) = v31 + v40;
      a4 = v31 + v108;
      v23 = 0;
      v108 = a4;
      if ( (**(_DWORD **)(v12 + 200) & 0x4000) != 0 || !v21 )
        goto LABEL_33;
    }
  }
  v41 = v103;
LABEL_33:
  v37 = (_QWORD *)a2;
LABEL_34:
  if ( v100 && !v11 )
  {
    *(_BYTE *)(v10 + 109) = 1;
    NtfsDeallocateCompressionBuffer(v12, v37, v10, 1);
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(v10 + 76) == *(_DWORD *)(v10 + 68) )
  {
    *(_QWORD *)(v10 + 72) = 0LL;
    *(_DWORD *)(v10 + 68) = 0;
  }
  return v41;
}
