/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C000CA80
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C00158B0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C00034F8 (NtfsFillIrpBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0004D88 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0004E40 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsGetReservedBuffer @ 0x1C0005578 (NtfsGetReservedBuffer.c)
 *     NtfsSetupSubrequest @ 0x1C000C700 (NtfsSetupSubrequest.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsTransformUsaBlock @ 0x1C0025F08 (NtfsTransformUsaBlock.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C00415B8 (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C0042804 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C01267F4 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v9; // r15
  char v10; // r9
  signed __int64 v13; // r13
  __int16 v14; // dx
  __int16 v15; // r10
  __int64 v16; // r12
  int v17; // r8d
  char v18; // al
  int v19; // r8d
  int v20; // ecx
  __int64 v21; // rdx
  char v22; // r8
  signed __int64 v23; // rdx
  unsigned int v24; // ebp
  int v25; // eax
  int v26; // ecx
  unsigned int v27; // r13d
  __int64 v28; // r10
  int v29; // ecx
  char *v30; // rax
  __int64 v31; // rax
  unsigned int v32; // ecx
  __int64 *ReservedBuffer; // rsi
  PVOID PoolWithTag; // r15
  int v35; // edx
  unsigned __int16 v36; // r13
  int *v37; // r12
  struct _MDL *Mdl; // rax
  struct _MDL *v39; // r12
  unsigned int v40; // eax
  bool v41; // cf
  int v42; // eax
  char *v43; // rdx
  __int64 v44; // rcx
  unsigned int v45; // esi
  unsigned int v46; // r13d
  void *v47; // rcx
  char *v48; // r12
  int v49; // r9d
  unsigned int v50; // ecx
  int v51; // edx
  unsigned int v52; // edx
  __int64 v53; // rsi
  void *v54; // rcx
  int v55; // r9d
  char v56; // r15
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  char v60; // cl
  unsigned int v61; // esi
  __int64 v62; // r8
  int v63; // r9d
  __int64 v64; // rax
  int v65; // r11d
  __int64 v66; // r15
  int v67; // edx
  __int64 v68; // rax
  int v69; // eax
  __int64 result; // rax
  _QWORD *v71; // rbp
  int v72; // eax
  ULONG Priority[2]; // [rsp+28h] [rbp-B0h]
  __int64 v74; // [rsp+30h] [rbp-A8h]
  __int64 v75; // [rsp+38h] [rbp-A0h]
  __int64 v76; // [rsp+40h] [rbp-98h]
  char v77; // [rsp+50h] [rbp-88h]
  unsigned int v78; // [rsp+54h] [rbp-84h]
  char v79; // [rsp+58h] [rbp-80h]
  int v80; // [rsp+5Ch] [rbp-7Ch]
  char *v81; // [rsp+60h] [rbp-78h]
  unsigned int v82; // [rsp+60h] [rbp-78h]
  signed __int64 v83; // [rsp+68h] [rbp-70h]
  int v84; // [rsp+68h] [rbp-70h]
  __int64 v85; // [rsp+70h] [rbp-68h] BYREF
  __int64 v86; // [rsp+78h] [rbp-60h]
  __int64 v87[3]; // [rsp+80h] [rbp-58h] BYREF
  char v88; // [rsp+E0h] [rbp+8h]
  char v90; // [rsp+F0h] [rbp+18h]
  __int64 v91; // [rsp+F8h] [rbp+20h]

  v91 = a4;
  v78 = 0;
  v90 = *(_BYTE *)(a1 + 8) & 1;
  v9 = a4;
  v80 = 0;
  v10 = *(_BYTE *)(a1 + 24);
  v13 = *(_QWORD *)(a3 + 592);
  v14 = -32513;
  v83 = v13;
  v15 = 0x8000;
  v79 = v10;
  v16 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v86 = v16;
  if ( v10 != 4 )
    goto LABEL_12;
  if ( (*(_DWORD *)(a3 + 496) & 0x20) == 0 )
    goto LABEL_11;
  v80 = 8;
  if ( (dword_1C0090350 & 0x200000) != 0 )
  {
    v17 = 12;
LABEL_10:
    v80 = v17;
    goto LABEL_11;
  }
  if ( a3 == *(_QWORD *)(v16 + 64) && (*(_DWORD *)(v16 + 4) & 0x1000) != 0 )
  {
    v18 = LfsCheckWriteThroughIo(*(_QWORD *)(v16 + 224), 33023LL);
    v20 = v19;
    if ( v18 )
      v20 = 12;
    v17 = v20;
    goto LABEL_10;
  }
LABEL_11:
  v77 = 1;
  if ( ((unsigned __int16)v14 & *(_WORD *)(a3 + 444)) != v15 )
LABEL_12:
    v77 = 0;
  v21 = *(_QWORD *)(a3 + 488);
  if ( v21 && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(_DWORD *)(a3 + 184) >= (a6 & 6) )
  {
    v22 = 1;
    v88 = 1;
  }
  else
  {
    v22 = 0;
    v88 = 0;
    if ( *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 )
      goto LABEL_23;
  }
  if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !v21 && v13 != -1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790221LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790221LL);
  }
LABEL_23:
  if ( *(_BYTE *)(a8 + 110) )
  {
    v23 = *(_QWORD *)(a8 + 160);
    if ( v9 >= v23 )
      return 0xFFFFFFFFLL;
    v24 = NumberOfBytes;
    if ( v9 + (unsigned int)NumberOfBytes > v23 )
      v24 = v23 - v9;
  }
  else
  {
    v24 = NumberOfBytes;
  }
  if ( v10 != 4 || (*(_DWORD *)(a3 + 496) & 8) == 0 && !v22 )
  {
    v27 = *(_DWORD *)(a8 + 64);
    goto LABEL_111;
  }
  v25 = *(_DWORD *)(a8 + 76);
  v26 = *(_DWORD *)(a8 + 68);
  if ( v25 != v26 )
  {
    v27 = *(_DWORD *)(a8 + 68);
    v24 = v25 - v26;
    goto LABEL_112;
  }
  v28 = *(_QWORD *)(a8 + 48);
  v29 = 32;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    v29 = 16;
  if ( v28 )
    goto LABEL_41;
  v81 = *(char **)(a8 + 56);
  if ( !v81 )
  {
    v28 = *(_QWORD *)(a2 + 8);
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
      v29 = 32;
    if ( !v28 )
    {
      v30 = *(char **)(a2 + 112);
LABEL_44:
      v81 = v30;
      goto LABEL_45;
    }
LABEL_41:
    if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
      v30 = *(char **)(v28 + 24);
    else
      v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, v29 | 0x40000000u);
    goto LABEL_44;
  }
LABEL_45:
  v31 = *(_QWORD *)(a8 + 32);
  if ( !v31 || *(_DWORD *)(a8 + 40) < v24 )
  {
    v32 = *(_DWORD *)(a8 + 40);
    if ( v24 > v32 || !v31 )
    {
      if ( *(_QWORD *)(a8 + 48) )
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v32;
        NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 176), *(_QWORD *)(a2 + 8), *(void **)(a8 + 32));
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
        *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
        *(_QWORD *)(a8 + 48) = 0LL;
        *(_QWORD *)(a8 + 32) = 0LL;
      }
      ReservedBuffer = 0LL;
      *(_DWORD *)(a8 + 40) = v24;
      PoolWithTag = 0LL;
      v35 = *(_DWORD *)(a3 + 496) & 8;
      v36 = 2 - (v35 != 0);
      if ( v35 )
        v37 = *(int **)(*(_QWORD *)(a1 + 64) + 5472LL);
      else
        v37 = &dword_1C0090550;
      if ( *((struct _KTHREAD **)v37 + 1) != KeGetCurrentThread()
        && (*((_BYTE *)v37 + 120)
         || v24 < 0x8000
         || v24 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 5472LL) + 144LL) && (v35 || v24 > dword_1C0090620)) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v24, 0x3966744Eu);
        if ( !PoolWithTag && !*((_BYTE *)v37 + 120) )
          ReservedBuffer = NtfsGetReservedBuffer(a1, v36);
      }
      else
      {
        ReservedBuffer = NtfsGetReservedBuffer(a1, v36);
        if ( !ReservedBuffer )
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, *(unsigned int *)(a8 + 40), 0x3966744Eu);
      }
      while ( 1 )
      {
        if ( !PoolWithTag )
        {
          if ( ReservedBuffer )
            break;
          ReservedBuffer = (__int64 *)NtfsBlockOnReservedBuffer(a1, v36);
        }
        if ( ReservedBuffer )
          break;
        Mdl = IoAllocateMdl(PoolWithTag, *(_DWORD *)(a8 + 40), 0, 0, 0LL);
        v39 = Mdl;
        if ( Mdl )
        {
          MmBuildMdlForNonPagedPool(Mdl);
          MmMdlPageContentsState(v39, 1LL);
          goto LABEL_73;
        }
        NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 64), 0LL, PoolWithTag);
        PoolWithTag = 0LL;
      }
      PoolWithTag = (PVOID)*ReservedBuffer;
      *(_DWORD *)(a8 + 40) = *((_DWORD *)ReservedBuffer + 4);
      v39 = (struct _MDL *)ReservedBuffer[1];
LABEL_73:
      v13 = v83;
      *(_QWORD *)(a8 + 32) = PoolWithTag;
      v9 = v91;
      *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 8) = v39;
      v16 = v86;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
    }
    v40 = *(_DWORD *)(a8 + 40);
    v41 = v40 < v24;
    if ( v40 < v24 )
    {
      if ( !v90 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790333LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790333LL);
      }
      v41 = v40 < v24;
    }
    if ( !v41 )
      v40 = v24;
    v24 = v40;
    if ( !v90 )
      *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = a8;
  }
  if ( !v88 )
  {
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_3045819704_62733427_FeatureDescriptorDetails) )
    {
      if ( *(_WORD *)a3 == 1798 )
        v50 = *(_DWORD *)(v16 + 352);
      else
        v50 = *(_WORD *)a3 == 1797 ? *(_DWORD *)(v16 + 4756) : *(_DWORD *)(a3 + 704);
      if ( !v50 || v24 < v50 || v24 % v50 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790488, v49, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xD5000C0FD8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790488LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790488LL);
      }
    }
    NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v24, *(_DWORD *)(a8 + 64));
    v9 = v91;
    v27 = 0;
    goto LABEL_111;
  }
  if ( !v81 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790357LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790357LL);
  }
  v42 = *(_DWORD *)(a3 + 184);
  v43 = &v81[*(unsigned int *)(a8 + 64)];
  if ( (v42 & 0x6000000) != 0 )
  {
    if ( (v42 & 0x2000000) != 0 && v9 < v13 )
    {
      v44 = v24;
    }
    else if ( (v42 & 0x4000000) == 0 || (v44 = v24, v24 + v9 < v13) )
    {
      memmove(*(void **)(a8 + 32), v43, v24);
      v9 = v91;
      v27 = 0;
      goto LABEL_111;
    }
    if ( v44 + v9 > v13 )
    {
      if ( v9 >= v13 )
      {
        v45 = v24;
        v46 = 0;
      }
      else
      {
        v45 = v24 + v9 - v13;
        v46 = v13 - v9;
      }
    }
    else
    {
      v45 = 0;
      v46 = v24;
    }
    v47 = *(void **)(a8 + 32);
    v48 = &v43[v46];
    if ( (v42 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((_DWORD)v47, a3, v91, v46, (__int64)v43, *(_QWORD *)(a8 + 32));
      memmove((void *)(v46 + *(_QWORD *)(a8 + 32)), v48, v45);
    }
    else
    {
      memmove(v47, v43, v46);
      NtfsEncryptBuffers(v46 + *(_DWORD *)(a8 + 32), a3, v46 + v91, v45, (__int64)v48, v46 + *(_QWORD *)(a8 + 32));
    }
    v9 = v91;
    v27 = 0;
    goto LABEL_111;
  }
  NtfsEncryptBuffers((_DWORD)v81, a3, v9, v24, (__int64)v43, *(_QWORD *)(a8 + 32));
  v9 = v91;
  v27 = 0;
LABEL_111:
  *(_QWORD *)(a8 + 68) = 0LL;
  *(_DWORD *)(a8 + 76) = v24;
LABEL_112:
  v51 = 0;
  v84 = 0;
  *a7 = 0;
  v82 = v9 & *(_DWORD *)(*(_QWORD *)(a1 + 64) + 472LL);
  if ( v24 )
  {
    while ( 1 )
    {
      if ( *a7 == 8 )
      {
LABEL_154:
        result = v78;
        goto LABEL_155;
      }
      v52 = *(_DWORD *)(a1 + 256);
      v53 = v9 >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL);
      while ( v52 )
      {
        *(_DWORD *)(a1 + 256) = --v52;
        v54 = *(void **)(a1 + 16 * (v52 + 17LL));
        if ( v54 )
        {
          CcUnpinData(v54);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
          v52 = *(_DWORD *)(a1 + 256);
        }
      }
      v56 = NtfsLookupAllocation(a1, a3, v53, v87, &v85);
      if ( !v56 )
      {
        v57 = *(_QWORD *)(a1 + 64);
        if ( (*(_DWORD *)(v57 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v57 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790600, v55, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C1048LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790600LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790600LL);
        }
      }
      if ( v77 )
      {
        if ( !v56 )
        {
          if ( !v90 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790647LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790647LL);
          }
          v51 = v84;
          v71 = (_QWORD *)a2;
          result = v78;
          if ( !v84 )
            *(_QWORD *)(a8 + 68) = 0LL;
          goto LABEL_156;
        }
        if ( *(_QWORD *)(a8 + 48) && !v88 )
        {
          NtfsDeallocateCompressionBuffer(a1, (_QWORD *)a2, a8, 1);
          v27 = *(_DWORD *)(a8 + 64);
        }
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x6000000) != 0
        && (v58 = *(_QWORD *)(a3 + 592), v53 << *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL) < v58) )
      {
        v59 = v85;
        if ( (v85 + v53) << *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL) > v58 )
        {
          v60 = *(_BYTE *)(v86 + 480);
          if ( ((v58 + *(unsigned int *)(v86 + 472)) >> v60) - v53 < v85 )
            v59 = ((v58 + *(unsigned int *)(v86 + 472)) >> v60) - v53;
          v85 = v59;
        }
      }
      else
      {
        v59 = v85;
      }
      v61 = v24;
      v62 = *(_QWORD *)(a1 + 64);
      v63 = *(char *)(v62 + 480);
      v64 = v59 << *(_BYTE *)(v62 + 480);
      if ( v64 - (unsigned __int64)v82 < v24 )
        v61 = v64 - v82;
      if ( !v61 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790768, v63, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C10F0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790768LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790768LL);
      }
      if ( v56 )
      {
        if ( !v87[0] && !v82 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790788, v63, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C1104LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790788LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790788LL);
        }
        v65 = v80;
        if ( v24 == v61 && !*a7 )
          v65 = v80 | 0x100;
        v66 = v91;
        LODWORD(v76) = a6;
        v67 = v65 | 0x200;
        if ( !*a7 )
          v67 = v65;
        LODWORD(v75) = v67;
        LODWORD(v74) = v61;
        v80 = v67;
        Priority[0] = v27;
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                             a1,
                                                                             a2,
                                                                             a3,
                                                                             v91,
                                                                             v82 + (v87[0] << v63),
                                                                             *(_QWORD *)Priority,
                                                                             v74,
                                                                             v75,
                                                                             v76);
        v68 = *(_QWORD *)(a8 + 80);
        v51 = v84;
        if ( !*(_QWORD *)(v68 + 16LL * (unsigned int)*a7 + 8) )
          goto LABEL_154;
        *(_DWORD *)(v68 + 16LL * (unsigned int)*a7) = v27;
        v51 = v61 + v84;
        v84 += v61;
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v61;
      }
      else
      {
        if ( v79 != 4 && (!*a7 || (*(_DWORD *)(v62 + 4) & 0x10) != 0) )
        {
          v71 = (_QWORD *)a2;
          NtfsFillIrpBuffer(a1, a2, v61, v27, 0);
          if ( (*(_DWORD *)(a2 + 16) & 2) != 0
            && (*(_BYTE *)(a3 + 4) & 0x20) != 0
            && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
            && !(unsigned __int8)NtfsReserveClusters(a1, a3, v91, v61, 0) )
          {
            NtfsAllocateDiskFullContext(a1, v61);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790913LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790913LL);
          }
          v72 = *(_DWORD *)(a8 + 68);
          v51 = v84;
          *(_DWORD *)(a8 + 72) = v72;
          *(_DWORD *)(a8 + 68) = v61 + v72;
          result = v61 + v78;
          goto LABEL_156;
        }
        v51 = v84;
        if ( (*(_DWORD *)(v62 + 4) & 0x10) == 0 )
          goto LABEL_154;
        v66 = v91;
      }
      v69 = *(_DWORD *)(a8 + 68);
      v78 += v61;
      v27 += v61;
      *(_DWORD *)(a8 + 72) = v69;
      v24 -= v61;
      v82 = 0;
      *(_DWORD *)(a8 + 68) = v61 + v69;
      v9 = v61 + v66;
      v91 = v9;
      if ( (**(_DWORD **)(a1 + 168) & 0x4000) != 0 || !v24 )
        goto LABEL_154;
    }
  }
  result = 0LL;
LABEL_155:
  v71 = (_QWORD *)a2;
LABEL_156:
  if ( v77 && !v51 )
  {
    *(_BYTE *)(a8 + 109) = 1;
    NtfsDeallocateCompressionBuffer(a1, v71, a8, 1);
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
  {
    *(_QWORD *)(a8 + 72) = 0LL;
    *(_DWORD *)(a8 + 68) = 0;
  }
  return result;
}
