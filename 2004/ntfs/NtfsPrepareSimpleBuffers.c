/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C001EA20
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C001E080 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsTransformUsaBlock @ 0x1C000A0F0 (NtfsTransformUsaBlock.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C000CE8C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsGetReservedBuffer @ 0x1C000DFD8 (NtfsGetReservedBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000E098 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C00142F0 (NtfsFillIrpBuffer.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0020710 (NtfsSetupSubrequest.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042010 (NtfsAllocateDiskFullContext.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C004548C (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C00467FC (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C0135414 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 BugCheckOnFailure; // r11
  signed __int64 v10; // r12
  char v12; // di
  __int64 v14; // rax
  __int64 v15; // r13
  char v16; // r8
  __int16 v18; // dx
  __int16 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rdx
  char v22; // r9
  unsigned int v23; // ebp
  int v24; // r8d
  unsigned int v25; // r12d
  unsigned int v26; // edx
  __int64 v27; // rdi
  int v28; // r9d
  char v29; // r13
  unsigned int v30; // r9d
  __int64 v31; // rdx
  __int64 v32; // r8
  unsigned int v33; // edi
  __int64 v34; // r11
  __int64 v35; // rax
  int v36; // r12d
  __int64 v37; // r13
  int v38; // edx
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // eax
  unsigned int v42; // edx
  _QWORD *v43; // rbp
  unsigned int v45; // r9d
  int v46; // eax
  __int64 v47; // r10
  int v48; // ecx
  __int64 v49; // r8
  char *v50; // rax
  __int64 v51; // rax
  unsigned int v52; // ecx
  unsigned __int16 v53; // r11
  PVOID v54; // r15
  int *v55; // rdi
  PVOID PoolWithTag; // rax
  unsigned __int16 v57; // r11
  __int64 *ReservedBuffer; // rcx
  struct _MDL *Mdl; // rax
  struct _MDL *v60; // rdi
  char v61; // al
  int v62; // r8d
  int v63; // ecx
  void *v64; // rcx
  signed __int64 v65; // rdx
  __int64 v66; // rcx
  int v67; // eax
  char *v68; // rdx
  __int64 v69; // rcx
  unsigned int v70; // edi
  unsigned int v71; // r12d
  void *v72; // rcx
  __int64 v73; // r8
  char v74; // cl
  int v75; // eax
  int v76; // eax
  char v77; // [rsp+50h] [rbp-88h]
  unsigned int v78; // [rsp+54h] [rbp-84h]
  unsigned __int16 v79; // [rsp+54h] [rbp-84h]
  char v80; // [rsp+58h] [rbp-80h]
  unsigned int v81; // [rsp+5Ch] [rbp-7Ch]
  int v82; // [rsp+60h] [rbp-78h]
  int Irp; // [rsp+68h] [rbp-70h]
  __int64 *Irpa; // [rsp+68h] [rbp-70h]
  char *Src; // [rsp+70h] [rbp-68h]
  char *Srca; // [rsp+70h] [rbp-68h]
  __int64 v87; // [rsp+78h] [rbp-60h] BYREF
  __int64 v88; // [rsp+80h] [rbp-58h] BYREF
  __int64 v89; // [rsp+88h] [rbp-50h]
  char v90; // [rsp+E0h] [rbp+8h]
  char v92; // [rsp+F0h] [rbp+18h]
  __int64 v93; // [rsp+F8h] [rbp+20h]

  v93 = a4;
  v8 = *(_BYTE *)(a1 + 12);
  BugCheckOnFailure = 0LL;
  v10 = *(_QWORD *)(a3 + 600);
  v88 = 0LL;
  v12 = v8 & 1;
  v87 = 0LL;
  v14 = *(_QWORD *)(a3 + 168);
  v15 = a4;
  v16 = *(_BYTE *)(a1 + 28);
  v81 = 0;
  v18 = 0x8000;
  v82 = 0;
  v19 = -32513;
  v20 = *(_QWORD *)(v14 + 96);
  v89 = v20;
  v80 = v12;
  v90 = v16;
  if ( v16 != 4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v82 = 8;
    if ( (dword_1C0095350 & 0x200000) != 0 )
    {
      v82 = 12;
    }
    else if ( a3 == *(_QWORD *)(v20 + 64) && (*(_DWORD *)(v20 + 4) & 0x1000) != 0 )
    {
      v61 = LfsCheckWriteThroughIo(*(_QWORD *)(v20 + 232));
      v63 = v62;
      if ( v61 )
        v63 = 12;
      v82 = v63;
    }
    v16 = 4;
  }
  if ( ((unsigned __int16)v19 & *(_WORD *)(a3 + 444)) == v18 )
    v77 = 1;
  else
LABEL_2:
    v77 = BugCheckOnFailure;
  v21 = *(_QWORD *)(a3 + 488);
  if ( v21 && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(_DWORD *)(a3 + 184) >= (int)BugCheckOnFailure )
  {
    v22 = 1;
    v92 = 1;
  }
  else
  {
    v22 = 0;
    v92 = 0;
    if ( *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 )
      goto LABEL_7;
  }
  if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !v21 && v10 != -1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790257LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790257LL);
  }
LABEL_7:
  if ( *(_BYTE *)(a8 + 111) == (_BYTE)BugCheckOnFailure )
  {
    v23 = NumberOfBytes;
  }
  else
  {
    v65 = *(_QWORD *)(a8 + 160);
    if ( v15 >= v65 )
      return 0xFFFFFFFFLL;
    v23 = NumberOfBytes;
    if ( v15 + (unsigned int)NumberOfBytes > v65 )
      v23 = v65 - v15;
  }
  if ( v16 != 4 || (*(_DWORD *)(a3 + 496) & 8) == 0 && !v22 )
  {
    v78 = *(_DWORD *)(a8 + 64);
    goto LABEL_11;
  }
  v45 = *(_DWORD *)(a8 + 68);
  v46 = *(_DWORD *)(a8 + 76);
  v78 = v45;
  if ( v46 != v45 )
  {
    v23 = v46 - v45;
    goto LABEL_12;
  }
  v47 = *(_QWORD *)(a8 + 48);
  v48 = 32;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    v48 = 16;
  v49 = 1LL;
  if ( v47 )
  {
    if ( (*(_BYTE *)(v47 + 10) & 5) != 0 )
    {
      v50 = *(char **)(v47 + 24);
      goto LABEL_54;
    }
LABEL_53:
    v50 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v47, 0, MmCached, 0LL, BugCheckOnFailure, v48 | 0x40000000u);
    v49 = 1LL;
LABEL_54:
    Src = v50;
    goto LABEL_55;
  }
  Src = *(char **)(a8 + 56);
  if ( Src )
    goto LABEL_55;
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    v48 = 32;
  v47 = *(_QWORD *)(a2 + 8);
  if ( v47 )
  {
    if ( (*(_BYTE *)(v47 + 10) & 5) == 0 )
      goto LABEL_53;
    Src = *(char **)(v47 + 24);
  }
  else
  {
    Src = *(char **)(a2 + 112);
  }
LABEL_55:
  v51 = *(_QWORD *)(a8 + 32);
  if ( v51 && *(_DWORD *)(a8 + 40) >= v23 )
    goto LABEL_76;
  v52 = *(_DWORD *)(a8 + 40);
  if ( v23 <= v52 && v51 )
    goto LABEL_73;
  if ( *(_QWORD *)(a8 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v52;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 176), *(_QWORD *)(a2 + 8), *(void **)(a8 + 32));
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(a8 + 48) = 0LL;
    LOWORD(v49) = 1;
    *(_QWORD *)(a8 + 32) = 0LL;
  }
  *(_DWORD *)(a8 + 40) = v23;
  v53 = 2;
  v54 = 0LL;
  Irpa = 0LL;
  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 )
    v53 = v49;
  v79 = v53;
  if ( v53 == 1 )
    v55 = *(int **)(*(_QWORD *)(a1 + 96) + 5560LL);
  else
    v55 = &dword_1C0095548;
  if ( *((struct _KTHREAD **)v55 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v55 + 120)
     || v23 < 0x8000
     || v23 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5560LL) + 144LL) && (v53 == 1 || v23 > dword_1C0095618)) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v23, 0x3966744Eu);
    v57 = v79;
    v54 = PoolWithTag;
    if ( PoolWithTag || *((_BYTE *)v55 + 120) )
      goto LABEL_67;
    ReservedBuffer = NtfsGetReservedBuffer(a1, v79);
    Irpa = ReservedBuffer;
  }
  else
  {
    Irpa = NtfsGetReservedBuffer(a1, v53);
    ReservedBuffer = Irpa;
    if ( !Irpa )
    {
      v54 = ExAllocatePoolWithTag((POOL_TYPE)516, *(unsigned int *)(a8 + 40), 0x3966744Eu);
      goto LABEL_92;
    }
  }
  while ( 1 )
  {
    if ( v54 )
      goto LABEL_69;
    if ( ReservedBuffer )
      break;
    ReservedBuffer = (__int64 *)NtfsBlockOnReservedBuffer(a1, v57);
    Irpa = ReservedBuffer;
LABEL_69:
    if ( ReservedBuffer )
      break;
    Mdl = IoAllocateMdl(v54, *(_DWORD *)(a8 + 40), 0, 0, 0LL);
    v60 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v60, 1LL);
      goto LABEL_72;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, v54);
    v54 = 0LL;
LABEL_92:
    v57 = v79;
LABEL_67:
    ReservedBuffer = Irpa;
  }
  v54 = (PVOID)*ReservedBuffer;
  *(_DWORD *)(a8 + 40) = *((_DWORD *)ReservedBuffer + 4);
  v60 = (struct _MDL *)ReservedBuffer[1];
LABEL_72:
  *(_QWORD *)(a8 + 32) = v54;
  *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 8) = v60;
  v12 = v80;
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
LABEL_73:
  if ( *(_DWORD *)(a8 + 40) < v23 )
  {
    v23 = *(_DWORD *)(a8 + 40);
    if ( !v12 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790361LL);
  }
  else if ( !v12 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = a8;
  }
LABEL_76:
  if ( !v92 )
  {
    NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), a3, v49, *(char **)(a8 + 32), v23, *(_DWORD *)(a8 + 64));
    goto LABEL_78;
  }
  if ( !Src )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790383LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790383LL);
  }
  v67 = *(_DWORD *)(a3 + 184);
  v68 = &Src[*(unsigned int *)(a8 + 64)];
  if ( (v67 & 0x6000000) == 0 )
  {
    NtfsEncryptBuffers((_DWORD)Src, a3, v15, v23, (__int64)v68, *(_QWORD *)(a8 + 32));
    goto LABEL_78;
  }
  if ( (v67 & 0x2000000) != 0 && v15 < v10 )
  {
    v69 = v23;
LABEL_154:
    if ( v69 + v15 > v10 )
    {
      if ( v15 >= v10 )
      {
        v70 = v23;
        v71 = 0;
      }
      else
      {
        v70 = v23 + v15 - v10;
        v71 = v10 - v15;
      }
    }
    else
    {
      v70 = 0;
      v71 = v23;
    }
    v72 = *(void **)(a8 + 32);
    Srca = &v68[v71];
    if ( (v67 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((_DWORD)v72, a3, v15, v71, (__int64)v68, (__int64)v72);
      memmove((void *)(v71 + *(_QWORD *)(a8 + 32)), Srca, v70);
    }
    else
    {
      memmove(v72, v68, v71);
      NtfsEncryptBuffers(v71 + *(_DWORD *)(a8 + 32), a3, v71 + v15, v70, (__int64)Srca, v71 + *(_QWORD *)(a8 + 32));
    }
  }
  else
  {
    if ( (v67 & 0x4000000) != 0 )
    {
      v69 = v23;
      if ( v23 + v15 >= v10 )
        goto LABEL_154;
    }
    memmove(*(void **)(a8 + 32), v68, v23);
  }
LABEL_78:
  BugCheckOnFailure = 0LL;
  v78 = 0;
LABEL_11:
  *(_QWORD *)(a8 + 68) = BugCheckOnFailure;
  *(_DWORD *)(a8 + 76) = v23;
LABEL_12:
  v24 = BugCheckOnFailure;
  Irp = BugCheckOnFailure;
  *a7 = BugCheckOnFailure;
  v25 = v15 & *(_DWORD *)(*(_QWORD *)(a1 + 96) + 480LL);
  if ( v23 )
  {
    while ( *a7 != 8 )
    {
      v26 = *(_DWORD *)(a1 + 288);
      v27 = v15 >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
      while ( v26 )
      {
        *(_DWORD *)(a1 + 288) = --v26;
        v64 = *(void **)(a1 + 16 * (v26 + 19LL));
        if ( v64 )
        {
          CcUnpinData(v64);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          v26 = *(_DWORD *)(a1 + 288);
        }
      }
      v29 = NtfsLookupAllocation(a1, a3, v27, &v88, &v87);
      if ( !v29 )
      {
        v66 = *(_QWORD *)(a1 + 96);
        if ( (*(_DWORD *)(v66 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v66 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790594, v28, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C1042LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790594LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790594LL);
        }
      }
      if ( !v77 )
        goto LABEL_17;
      if ( !v29 )
      {
        if ( !v80 )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790640LL);
        v24 = Irp;
        LODWORD(BugCheckOnFailure) = 0;
        v42 = v81;
        v43 = (_QWORD *)a2;
        if ( !Irp )
          *(_QWORD *)(a8 + 68) = 0LL;
        goto LABEL_35;
      }
      if ( *(_QWORD *)(a8 + 48) && !v92 )
      {
        NtfsDeallocateCompressionBuffer(a1, (_QWORD *)a2, a8, 1);
        v30 = *(_DWORD *)(a8 + 64);
        v78 = v30;
      }
      else
      {
LABEL_17:
        v30 = v78;
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x6000000) != 0
        && (v73 = *(_QWORD *)(a3 + 600), v27 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v73) )
      {
        v31 = v87;
        if ( (v87 + v27) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) > v73 )
        {
          v74 = *(_BYTE *)(v89 + 488);
          if ( ((v73 + *(unsigned int *)(v89 + 480)) >> v74) - v27 < v87 )
            v31 = ((v73 + *(unsigned int *)(v89 + 480)) >> v74) - v27;
          v87 = v31;
        }
      }
      else
      {
        v31 = v87;
      }
      v32 = *(_QWORD *)(a1 + 96);
      v33 = v23;
      v34 = v25;
      v35 = v31 << *(_BYTE *)(v32 + 488);
      if ( v35 - (unsigned __int64)v25 < v23 )
        v33 = v35 - v25;
      if ( !v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790756, v30, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C10E4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790756LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790756LL);
      }
      if ( v29 )
      {
        if ( !v88 && !v25 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790776, v30, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C10F8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790776LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790776LL);
        }
        v36 = v82;
        if ( v23 == v33 && !*a7 )
          v36 = v82 | 0x100;
        v37 = v93;
        v38 = v36 | 0x200;
        if ( !*a7 )
          v38 = v36;
        v82 = v38;
        v39 = NtfsSetupSubrequest(a1, a2, a3, v93, v34 + (v88 << *(_BYTE *)(v32 + 488)), v30, v33, v38, a6);
        v24 = Irp;
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = v39;
        v40 = *(_QWORD *)(a8 + 80);
        if ( !*(_QWORD *)(v40 + 16LL * (unsigned int)*a7 + 8) )
        {
          v42 = v81;
          LODWORD(BugCheckOnFailure) = 0;
          goto LABEL_34;
        }
        v30 = v78;
        v24 = v33 + Irp;
        *(_DWORD *)(v40 + 16LL * (unsigned int)*a7) = v78;
        Irp += v33;
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v33;
      }
      else
      {
        if ( v90 != 4 && (!*a7 || (*(_DWORD *)(v32 + 4) & 0x10) != 0) )
        {
          v43 = (_QWORD *)a2;
          NtfsFillIrpBuffer(a1, a2, v33, v30, 0);
          if ( (*(_DWORD *)(a2 + 16) & 2) != 0
            && (*(_BYTE *)(a3 + 4) & 0x20) != 0
            && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
            && !NtfsReserveClusters(a1, a3, v93, v33, 0) )
          {
            NtfsAllocateDiskFullContext(a1, v33);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790895LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790895LL);
          }
          v76 = *(_DWORD *)(a8 + 68);
          v24 = Irp;
          *(_DWORD *)(a8 + 72) = v76;
          *(_DWORD *)(a8 + 68) = v33 + v76;
          v42 = v33 + v81;
          goto LABEL_196;
        }
        v75 = *(_DWORD *)(v32 + 4);
        v24 = Irp;
        if ( (v75 & 0x10) == 0 )
        {
          v42 = v81;
          v43 = (_QWORD *)a2;
LABEL_196:
          LODWORD(BugCheckOnFailure) = 0;
          goto LABEL_35;
        }
        v37 = v93;
      }
      v41 = *(_DWORD *)(a8 + 68);
      LODWORD(BugCheckOnFailure) = 0;
      *(_DWORD *)(a8 + 72) = v41;
      v42 = v33 + v81;
      v78 = v33 + v30;
      *(_DWORD *)(a8 + 68) = v33 + v41;
      v23 -= v33;
      v25 = 0;
      v15 = v33 + v37;
      v81 += v33;
      v93 = v15;
      if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 || !v23 )
        goto LABEL_34;
    }
  }
  v42 = v81;
LABEL_34:
  v43 = (_QWORD *)a2;
LABEL_35:
  if ( v77 && !v24 )
  {
    *(_BYTE *)(a8 + 110) = 1;
    NtfsDeallocateCompressionBuffer(a1, v43, a8, 1);
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
  {
    *(_QWORD *)(a8 + 72) = 0LL;
    *(_DWORD *)(a8 + 68) = BugCheckOnFailure;
  }
  return v42;
}
