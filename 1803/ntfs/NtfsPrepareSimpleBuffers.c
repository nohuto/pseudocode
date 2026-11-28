/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C00092C0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0008AE0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsGetReservedBuffer @ 0x1C000558C (NtfsGetReservedBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0005694 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000574C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C000B020 (NtfsSetupSubrequest.c)
 *     NtfsFillIrpBuffer @ 0x1C001496C (NtfsFillIrpBuffer.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C003D878 (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C003EA2C (NtfsEncryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C003FE44 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003FEC0 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C01157F0 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v9; // r15
  __int64 v10; // rbx
  int v11; // r13d
  __int64 v12; // r11
  _DWORD *v13; // r8
  char v14; // di
  signed __int64 v16; // r14
  char v17; // r10
  __int64 v18; // rcx
  __int16 v19; // dx
  __int64 v20; // rdx
  char v21; // bp
  unsigned int v22; // r12d
  unsigned int v23; // ebp
  unsigned int v24; // esi
  unsigned int v25; // edx
  __int64 v26; // rdi
  char v27; // al
  int v28; // r9d
  char v29; // r14
  __int64 v30; // rdx
  __int64 v31; // r8
  unsigned int v32; // edi
  __int64 v33; // r10
  int v34; // r9d
  __int64 v35; // rax
  int v36; // esi
  int v37; // edx
  _QWORD *v38; // rsi
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // eax
  unsigned int v42; // edx
  int v44; // eax
  __int64 v45; // r10
  unsigned int v46; // ecx
  char *v47; // r13
  char *v48; // rax
  __int64 v49; // rax
  unsigned __int16 v50; // bp
  __int16 v51; // ax
  __int64 *ReservedBuffer; // r14
  void *v53; // rsi
  int *v54; // rdi
  PVOID PoolWithTag; // rax
  __int64 v56; // r11
  struct _MDL *Mdl; // rax
  struct _MDL *v58; // rdi
  __int64 v59; // rsi
  __int64 v60; // r13
  char v61; // cl
  int v62; // edx
  unsigned int v63; // r14d
  char *v64; // rbp
  _DWORD *v65; // rsi
  char *v66; // rdi
  _DWORD *v67; // r10
  char *v68; // rdi
  unsigned int v69; // r13d
  __int64 v70; // rbx
  int v71; // eax
  unsigned __int16 v72; // cx
  char *v73; // r8
  int v74; // r9d
  __int16 v75; // ax
  _WORD *v76; // rdx
  __int16 *v77; // rcx
  __int16 v78; // ax
  PVOID v79; // rax
  void *v80; // rcx
  __int64 v81; // rax
  int v82; // eax
  signed __int64 v83; // rdx
  int v84; // eax
  char *v85; // rdx
  __int64 v86; // rcx
  unsigned int v87; // r14d
  unsigned int v88; // edi
  void *v89; // rcx
  char *v90; // rbp
  char *v91; // rax
  __int64 v92; // rax
  __int64 v93; // r8
  char v94; // cl
  int BugCheckOnFailure; // [rsp+20h] [rbp-148h]
  char v96; // [rsp+50h] [rbp-118h]
  char v97; // [rsp+51h] [rbp-117h]
  char v98; // [rsp+52h] [rbp-116h]
  char v100; // [rsp+60h] [rbp-108h]
  unsigned int v101; // [rsp+64h] [rbp-104h]
  char v102; // [rsp+68h] [rbp-100h]
  int v103; // [rsp+6Ch] [rbp-FCh]
  int v105; // [rsp+78h] [rbp-F0h]
  __int64 v106; // [rsp+80h] [rbp-E8h]
  signed __int64 v107; // [rsp+98h] [rbp-D0h]
  __int64 v108; // [rsp+98h] [rbp-D0h]
  __int64 v109; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v110; // [rsp+B0h] [rbp-B8h]
  __int64 v111; // [rsp+B8h] [rbp-B0h]
  __int64 v112; // [rsp+C0h] [rbp-A8h]
  __int64 v113; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v114; // [rsp+D0h] [rbp-98h] BYREF
  int v115; // [rsp+D8h] [rbp-90h]
  __int64 v116; // [rsp+F0h] [rbp-78h]
  __int64 v117; // [rsp+F8h] [rbp-70h]

  v8 = *(_BYTE *)(a1 + 8);
  v9 = a3;
  v10 = a8;
  v11 = 0;
  v12 = a1;
  v111 = a3;
  v13 = a7;
  v14 = v8 & 1;
  v16 = *(_QWORD *)(v9 + 592);
  v17 = *(_BYTE *)(a1 + 28);
  v18 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 88LL);
  v19 = 0x8000;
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
    if ( (dword_1C0087210 & 0x200000) != 0
      || v9 == *(_QWORD *)(v18 + 64)
      && (*(_DWORD *)(v18 + 4) & 0x1000) != 0
      && (unsigned __int8)LfsCheckWriteThroughIo(*(_QWORD *)(v18 + 224)) )
    {
      v103 = 12;
    }
  }
  if ( (*(_WORD *)(v9 + 444) & 0x80FF) == v19 )
    v98 = 1;
  else
LABEL_2:
    v98 = 0;
  v20 = *(_QWORD *)(v9 + 488);
  if ( v20 && *(_DWORD *)(v9 + 240) == 128 && (a6 & 6) == 0 && *(int *)(v9 + 184) >= 0 )
  {
    v21 = 1;
    v97 = 1;
  }
  else
  {
    v21 = 0;
    v97 = 0;
    if ( *(_DWORD *)(v9 + 240) != 128 || (a6 & 6) != 0 )
      goto LABEL_7;
  }
  if ( (*(_WORD *)(v9 + 444) & 0x4000) != 0 && !v20 && v16 != -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v12, 3221227536LL, 790221LL);
      v12 = a1;
    }
    NtfsRaiseStatusInternal(v12, -1073739760, 0, 0, 790221LL);
  }
LABEL_7:
  if ( *(_BYTE *)(a8 + 110) )
  {
    v83 = *(_QWORD *)(a8 + 160);
    if ( a4 >= v83 )
      return 0xFFFFFFFFLL;
    v22 = NumberOfBytes;
    if ( a4 + (unsigned int)NumberOfBytes > v83 )
      v22 = v83 - a4;
  }
  else
  {
    v22 = NumberOfBytes;
  }
  if ( v17 != 4 || (*(_DWORD *)(v9 + 496) & 8) == 0 && !v21 )
  {
    v23 = *(_DWORD *)(a8 + 64);
    goto LABEL_11;
  }
  v44 = *(_DWORD *)(a8 + 76);
  v23 = *(_DWORD *)(a8 + 68);
  if ( v44 != v23 )
  {
    v22 = v44 - v23;
    goto LABEL_12;
  }
  v45 = *(_QWORD *)(a8 + 48);
  v46 = 32;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    v46 = 16;
  if ( v45 )
  {
    if ( (*(_BYTE *)(v45 + 10) & 5) == 0 )
      goto LABEL_52;
    v47 = *(char **)(v45 + 24);
  }
  else
  {
    v47 = *(char **)(a8 + 56);
    if ( v47 )
      goto LABEL_53;
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
      v46 = 32;
    v45 = *(_QWORD *)(a2 + 8);
    if ( v45 )
    {
      if ( (*(_BYTE *)(v45 + 10) & 5) == 0 )
      {
LABEL_52:
        v48 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v45, 0, MmCached, 0LL, 0, v46 | 0x40000000);
        v12 = a1;
        v47 = v48;
        goto LABEL_53;
      }
      v47 = *(char **)(v45 + 24);
    }
    else
    {
      v47 = *(char **)(a2 + 112);
    }
  }
LABEL_53:
  v49 = *(_QWORD *)(a8 + 32);
  if ( v49 && *(_DWORD *)(a8 + 40) >= v22 )
  {
    v59 = a1;
    goto LABEL_73;
  }
  v46 = *(_DWORD *)(a8 + 40);
  if ( v22 <= v46 && v49 )
    goto LABEL_70;
  if ( *(_QWORD *)(a8 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v46;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(v9 + 176), *(_QWORD *)(a2 + 8), *(void **)(a8 + 32));
    v12 = a1;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(a8 + 48) = 0LL;
    *(_QWORD *)(a8 + 32) = 0LL;
  }
  *(_DWORD *)(a8 + 40) = v22;
  if ( (*(_DWORD *)(v9 + 496) & 8) != 0 )
  {
    v50 = 1;
    v51 = 1;
  }
  else
  {
    v50 = 2;
    v51 = 2;
  }
  ReservedBuffer = 0LL;
  v53 = 0LL;
  if ( v51 == 1 )
    v54 = *(int **)(*(_QWORD *)(v12 + 64) + 5192LL);
  else
    v54 = &dword_1C0087408;
  if ( *((struct _KTHREAD **)v54 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v54 + 120)
     || v22 < 0x8000
     || v22 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 64) + 5192LL) + 144LL) && (v50 == 1 || v22 > dword_1C00874D8)) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v22, 0x3966744Eu);
    v56 = a1;
    v53 = PoolWithTag;
    if ( !PoolWithTag && !*((_BYTE *)v54 + 120) )
      ReservedBuffer = NtfsGetReservedBuffer(a1, v50);
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(v12, v50);
    if ( !ReservedBuffer )
    {
      v79 = ExAllocatePoolWithTag((POOL_TYPE)516, *(unsigned int *)(a8 + 40), 0x3966744Eu);
      v56 = a1;
      v53 = v79;
    }
  }
  while ( 1 )
  {
    if ( v53 )
      goto LABEL_66;
    if ( ReservedBuffer )
      break;
    ReservedBuffer = (__int64 *)NtfsBlockOnReservedBuffer(v56, v50);
LABEL_66:
    if ( ReservedBuffer )
      break;
    Mdl = IoAllocateMdl(v53, *(_DWORD *)(a8 + 40), 0, 0, 0LL);
    v58 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v58, 1LL);
      goto LABEL_69;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 64), 0LL, v53);
    v56 = a1;
    v53 = 0LL;
  }
  v53 = (void *)*ReservedBuffer;
  *(_DWORD *)(a8 + 40) = *((_DWORD *)ReservedBuffer + 4);
  v58 = (struct _MDL *)ReservedBuffer[1];
LABEL_69:
  v16 = v107;
  *(_QWORD *)(a8 + 32) = v53;
  *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 8) = v58;
  v14 = v100;
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
LABEL_70:
  v59 = a1;
  if ( *(_DWORD *)(a8 + 40) < v22 )
  {
    v22 = *(_DWORD *)(a8 + 40);
    if ( !v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790333LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790333LL);
    }
  }
  else if ( !v14 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = a8;
  }
LABEL_73:
  if ( v97 )
  {
    if ( !v47 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v59, 3221225626LL, 790357LL);
      NtfsRaiseStatusInternal(v59, -1073741670, 0, 0, 790357LL);
    }
    v84 = *(_DWORD *)(v9 + 184);
    v85 = &v47[*(unsigned int *)(a8 + 64)];
    if ( (v84 & 0x6000000) == 0 )
    {
      NtfsEncryptBuffers(v46, v9, v106, v22, (__int64)v85, *(_QWORD *)(a8 + 32));
      goto LABEL_99;
    }
    if ( (v84 & 0x2000000) != 0 && v106 < v16 )
    {
      v86 = v22;
    }
    else if ( (v84 & 0x4000000) == 0 || (v86 = v22, v22 + v106 < v16) )
    {
      memmove(*(void **)(a8 + 32), v85, v22);
      goto LABEL_99;
    }
    if ( v86 + v106 > v16 )
    {
      if ( v106 >= v16 )
      {
        v88 = v22;
        v87 = 0;
      }
      else
      {
        v88 = v22 + v106 - v16;
        v87 = v16 - v106;
      }
    }
    else
    {
      v87 = v22;
      v88 = 0;
    }
    v89 = *(void **)(a8 + 32);
    v90 = &v85[v87];
    if ( (v84 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((_DWORD)v89, v9, v106, v87, (__int64)v85, *(_QWORD *)(a8 + 32));
      memmove((void *)(v87 + *(_QWORD *)(a8 + 32)), v90, v88);
    }
    else
    {
      memmove(v89, v85, v87);
      NtfsEncryptBuffers(v87 + *(_DWORD *)(a8 + 32), v9, v87 + v106, v88, (__int64)v90, v87 + *(_QWORD *)(a8 + 32));
    }
  }
  else
  {
    v60 = *(_QWORD *)(a8 + 48);
    v61 = 0;
    v62 = *(_DWORD *)(a8 + 64);
    v63 = v22;
    v64 = *(char **)(a8 + 32);
    v65 = *(_DWORD **)(v9 + 176);
    v105 = v62;
    v108 = v60;
    v96 = 0;
    if ( (*(_BYTE *)(v60 + 10) & 5) != 0 )
    {
      v66 = *(char **)(v60 + 24);
    }
    else
    {
      v91 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v60, 0, MmCached, 0LL, 0, 0x40000020u);
      v62 = v105;
      v61 = 0;
      v66 = v91;
    }
    v67 = v65 + 1266;
    if ( v66 )
    {
      v68 = &v66[v62];
    }
    else
    {
      v115 = 64;
      v114 = 0LL;
      v116 = 0LL;
      v117 = 0x2000LL;
      v92 = NtfsReservedMapBuffer(v65 + 1266, v60, &v114, 0LL, v65[89]);
      v62 = v105;
      v67 = v65 + 1266;
      v61 = 1;
      v68 = (char *)v92;
      v96 = 1;
    }
    if ( *(_WORD *)v9 == 1798 )
    {
      v69 = v65[88];
    }
    else if ( *(_WORD *)v9 == 1797 )
    {
      v69 = v65[1189];
    }
    else
    {
      v69 = *(_DWORD *)(v9 + 704);
    }
    if ( v61 )
    {
      NtfsReservedUnmapBuffer(v67, &v114);
      v62 = v105;
      v67 = v65 + 1266;
      v96 = 0;
      v68 = 0LL;
    }
    v70 = v108;
    do
    {
      if ( !v68 )
      {
        v68 = (char *)NtfsReservedMapBuffer(v67, v70, &v114, v22 + v62 - v63, v69);
        v96 = 1;
      }
      memmove(v64, v68, v69);
      v71 = *(_DWORD *)v68;
      if ( *(_DWORD *)v68 != BaadSignature && v71 != HoleSignature && v71 != -1 )
      {
        v72 = *((_WORD *)v68 + 2);
        if ( (v72 & 1) == 0 && (unsigned __int16)(v72 - 8) <= 0x1F7u )
        {
          v73 = &v64[v72];
          v74 = (unsigned __int16)(v69 >> 9);
          v75 = *(_WORD *)v73;
          do
          {
            do
            {
              *(_WORD *)v73 = v75 + 1;
              ++*(_WORD *)&v68[*((unsigned __int16 *)v68 + 2)];
              v75 = *(_WORD *)v73;
            }
            while ( !*(_WORD *)v73 );
          }
          while ( v75 == -1 );
          v70 = v108;
          v76 = v73 + 2;
          v77 = (__int16 *)(v64 + 510);
          do
          {
            v78 = *v77;
            v77 += 256;
            *v76++ = v78;
            *(v77 - 256) = *(_WORD *)v73;
            --v74;
          }
          while ( v74 );
        }
      }
      if ( v96 )
      {
        NtfsReservedUnmapBuffer(v65 + 1266, &v114);
        v68 = 0LL;
        v96 = 0;
      }
      else
      {
        v68 += v69;
      }
      v62 = v105;
      v64 += v69;
      v67 = v65 + 1266;
      v63 -= v69;
    }
    while ( v63 );
    v10 = v110;
    v9 = v111;
  }
LABEL_99:
  v12 = a1;
  v11 = 0;
  v13 = a7;
  v23 = 0;
  a4 = v106;
LABEL_11:
  *(_QWORD *)(v10 + 68) = 0LL;
  *(_DWORD *)(v10 + 76) = v22;
LABEL_12:
  *v13 = 0;
  v24 = a4 & *(_DWORD *)(*(_QWORD *)(v12 + 64) + 472LL);
  if ( v22 )
  {
    while ( *v13 != 8 )
    {
      v25 = *(_DWORD *)(v12 + 256);
      v26 = a4 >> *(_BYTE *)(*(_QWORD *)(v12 + 64) + 480LL);
      while ( v25 )
      {
        *(_DWORD *)(v12 + 256) = --v25;
        v80 = *(void **)(v12 + 16 * (v25 + 17LL));
        if ( v80 )
        {
          CcUnpinData(v80);
          v12 = a1;
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
          v25 = *(_DWORD *)(a1 + 256);
        }
      }
      v27 = NtfsLookupAllocation(v12, v9, v26, &v113, &v109);
      v12 = a1;
      v29 = v27;
      if ( !v27 )
      {
        v81 = *(_QWORD *)(a1 + 64);
        if ( (*(_DWORD *)(v81 + 4) & 0x10) == 0 && v9 != *(_QWORD *)(v81 + 48) && (*(_WORD *)(v9 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790571, v28, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C102BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790571LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 790571LL);
        }
      }
      if ( v98 )
      {
        if ( !v29 )
        {
          if ( !v100 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790618LL);
              v12 = a1;
            }
            NtfsRaiseStatusInternal(v12, -1073741608, 0, 0, 790618LL);
          }
          v42 = v101;
          v38 = (_QWORD *)a2;
          if ( !v11 )
            *(_QWORD *)(v10 + 68) = 0LL;
          goto LABEL_34;
        }
        if ( *(_QWORD *)(v10 + 48) && !v97 )
        {
          NtfsDeallocateCompressionBuffer(a1, (_QWORD *)a2, v10, 1);
          v12 = a1;
          v23 = *(_DWORD *)(v10 + 64);
        }
      }
      if ( (*(_DWORD *)(v9 + 184) & 0x6000000) != 0
        && (v93 = *(_QWORD *)(v9 + 592), v26 << *(_BYTE *)(*(_QWORD *)(v12 + 64) + 480LL) < v93) )
      {
        v30 = v109;
        if ( (v109 + v26) << *(_BYTE *)(*(_QWORD *)(v12 + 64) + 480LL) > v93 )
        {
          v94 = *(_BYTE *)(v112 + 480);
          if ( ((v93 + *(unsigned int *)(v112 + 472)) >> v94) - v26 < v109 )
            v30 = ((v93 + *(unsigned int *)(v112 + 472)) >> v94) - v26;
          v109 = v30;
        }
      }
      else
      {
        v30 = v109;
      }
      v31 = *(_QWORD *)(v12 + 64);
      v32 = v22;
      v33 = v24;
      v34 = *(char *)(v31 + 480);
      v35 = v30 << *(_BYTE *)(v31 + 480);
      if ( v35 - (unsigned __int64)v24 < v22 )
        v32 = v35 - v24;
      if ( !v32 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(v12, 2, 790739, v34, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C10D3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790739LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 790739LL);
      }
      if ( v29 )
      {
        if ( !v113 && !v24 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            v12,
            2,
            790759,
            v34,
            *(_QWORD *)(v9 + 168) + 8LL,
            *(_QWORD *)(v9 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C10E7LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790759LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 790759LL);
        }
        v36 = v103;
        if ( v22 == v32 && !*a7 )
          v36 = v103 | 0x100;
        v37 = v36 | 0x200;
        if ( !*a7 )
          v37 = v36;
        v38 = (_QWORD *)a2;
        v103 = v37;
        v39 = NtfsSetupSubrequest(v12, a2, v9, v106, v33 + (v113 << v34), v23, v32, v37, a6);
        v13 = a7;
        v12 = a1;
        *(_QWORD *)(*(_QWORD *)(v10 + 80) + 16LL * (unsigned int)*a7 + 8) = v39;
        v40 = *(_QWORD *)(v10 + 80);
        if ( !*(_QWORD *)(v40 + 16LL * (unsigned int)*a7 + 8) )
        {
          v42 = v101;
          goto LABEL_34;
        }
        *(_DWORD *)(v40 + 16LL * (unsigned int)*a7) = v23;
        v11 += v32;
        *(_DWORD *)(*(_QWORD *)(v10 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v32;
      }
      else
      {
        if ( v102 != 4 && (!*a7 || (*(_DWORD *)(v31 + 4) & 0x10) != 0) )
        {
          v38 = (_QWORD *)a2;
          LOBYTE(BugCheckOnFailure) = 0;
          NtfsFillIrpBuffer(v12, a2, v32, v23, BugCheckOnFailure);
          if ( (*(_DWORD *)(a2 + 16) & 2) != 0
            && (*(_BYTE *)(v9 + 4) & 0x20) != 0
            && (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000 )
          {
            if ( !NtfsReserveClusters(a1, v9, v106, v32, 0) )
            {
              NtfsAllocateDiskFullContext(a1, v32);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790884LL);
              NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790884LL);
            }
            v38 = (_QWORD *)a2;
          }
          v82 = *(_DWORD *)(v10 + 68);
          v12 = a1;
          *(_DWORD *)(v10 + 72) = v82;
          *(_DWORD *)(v10 + 68) = v32 + v82;
          v42 = v32 + v101;
          goto LABEL_34;
        }
        if ( (*(_DWORD *)(v31 + 4) & 0x10) == 0 )
          break;
        v13 = a7;
      }
      v41 = *(_DWORD *)(v10 + 68);
      v23 += v32;
      v22 -= v32;
      *(_DWORD *)(v10 + 72) = v41;
      v42 = v32 + v101;
      v101 += v32;
      *(_DWORD *)(v10 + 68) = v32 + v41;
      a4 = v32 + v106;
      v24 = 0;
      v106 = a4;
      if ( (**(_DWORD **)(v12 + 168) & 0x4000) != 0 || !v22 )
        goto LABEL_33;
    }
  }
  v42 = v101;
LABEL_33:
  v38 = (_QWORD *)a2;
LABEL_34:
  if ( v98 && !v11 )
  {
    *(_BYTE *)(v10 + 109) = 1;
    NtfsDeallocateCompressionBuffer(v12, v38, v10, 1);
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(v10 + 76) == *(_DWORD *)(v10 + 68) )
  {
    *(_QWORD *)(v10 + 72) = 0LL;
    *(_DWORD *)(v10 + 68) = 0;
  }
  return v42;
}
