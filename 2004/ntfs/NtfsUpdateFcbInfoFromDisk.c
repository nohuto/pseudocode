/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051790 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00528DC (NtfsUpdateFcbAndScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D4448 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D4EE8 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00D58C0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00D9A40 (NtfsWalkUpTree.c)
 *     NtfsFillStandardInfo @ 0x1C00E34E0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C01011B4 (NtfsFillStandardLinkInfo.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0165D30 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01671A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01712E8 (TxfCreateAndAcquireFcb.c)
 *     NtfsUpgradeSecurity @ 0x1C018446C (NtfsUpgradeSecurity.c)
 *     NtfsInitializeDirectory @ 0x1C0185D9C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C019B668 (NtfsInitializeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C019F964 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C021F9B8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0242A7C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C0248A64 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024D9A4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024DE38 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_Servicing_2110c_35837650__private_IsEnabled @ 0x1C0032388 (Feature_Servicing_2110c_35837650__private_IsEnabled.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     WPP_SF_i @ 0x1C0042AC0 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9658 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00D98B0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0112898 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsMapAttributeValue @ 0x1C012E75C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FD44C (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int8 v8; // r14
  __int16 v9; // r12
  __int16 v10; // r13
  _QWORD *v11; // rdi
  __int64 v12; // r8
  int v13; // r9d
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdi
  int v19; // eax
  int v20; // eax
  int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  char v24; // al
  __int64 v25; // rdx
  bool i; // r14
  int v27; // r9d
  __int64 v28; // rdi
  __int64 v29; // rax
  char v30; // al
  int v31; // r8d
  char v32; // r12
  __int64 v33; // rax
  __int64 v34; // rax
  char v35; // al
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  char v41; // al
  __int64 v42; // rax
  char v43; // al
  __int64 v44; // rax
  char v45; // cl
  char v46; // al
  __int64 v47; // rax
  __int64 v48; // rcx
  unsigned int v49; // edx
  unsigned int v50; // eax
  unsigned int v51; // eax
  char v52; // al
  __int16 v53; // r15
  _QWORD *v54; // r12
  __int64 v55; // rax
  const CLFS_LSN *v56; // r14
  _DWORD *v57; // r15
  int v58; // ecx
  int v59; // edx
  __int64 v60; // rax
  char v61; // al
  __int64 v62; // rax
  char v63; // al
  __int64 v64; // rax
  char v65; // di
  __int64 v67; // [rsp+20h] [rbp-188h]
  __int64 v68; // [rsp+20h] [rbp-188h]
  char v69[8]; // [rsp+38h] [rbp-170h]
  char v70[8]; // [rsp+38h] [rbp-170h]
  char v71; // [rsp+51h] [rbp-157h]
  char v72; // [rsp+52h] [rbp-156h]
  char v73; // [rsp+53h] [rbp-155h]
  char v74; // [rsp+54h] [rbp-154h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  char v76; // [rsp+60h] [rbp-148h]
  char v77; // [rsp+61h] [rbp-147h]
  char v78; // [rsp+62h] [rbp-146h]
  unsigned int v79; // [rsp+64h] [rbp-144h]
  __int128 v80; // [rsp+70h] [rbp-138h] BYREF
  PVOID v81[2]; // [rsp+80h] [rbp-128h]
  PVOID v82[2]; // [rsp+90h] [rbp-118h]
  __int128 v83; // [rsp+A0h] [rbp-108h]
  PVOID v84[2]; // [rsp+B0h] [rbp-F8h]
  __int64 v85; // [rsp+C0h] [rbp-E8h]
  __int16 v86; // [rsp+D0h] [rbp-D8h]
  __int16 v87; // [rsp+D4h] [rbp-D4h]
  __int64 v88; // [rsp+D8h] [rbp-D0h]
  _DWORD *v89; // [rsp+E0h] [rbp-C8h]
  __int64 ullOffset; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v91; // [rsp+F0h] [rbp-B8h]
  __int128 v92; // [rsp+100h] [rbp-A8h]
  __int128 v93; // [rsp+110h] [rbp-98h]
  __int64 v94; // [rsp+120h] [rbp-88h]
  __int16 v95; // [rsp+128h] [rbp-80h]
  __int16 v96; // [rsp+12Ah] [rbp-7Eh]
  _QWORD *v97; // [rsp+130h] [rbp-78h]
  __int128 v98; // [rsp+138h] [rbp-70h]
  __int128 v99; // [rsp+148h] [rbp-60h]
  __int128 v100; // [rsp+158h] [rbp-50h]

  v8 = 0;
  v72 = 0;
  ullOffset = RootIndexFileReference;
  v73 = 0;
  v71 = 0;
  v74 = 0;
  v9 = 0;
  v10 = 0;
  Bcb = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v80 = 0LL;
  *(_OWORD *)v81 = 0LL;
  *(_OWORD *)v82 = 0LL;
  v83 = 0LL;
  *(_OWORD *)v84 = 0LL;
  v85 = a5;
  v98 = *(_OWORD *)(a4 + 128);
  v91 = v98;
  v99 = *(_OWORD *)(a4 + 144);
  v92 = v99;
  v100 = *(_OWORD *)(a4 + 160);
  v93 = v100;
  v94 = *(_QWORD *)(a4 + 176);
  v11 = (_QWORD *)(a4 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, v12, *v11);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197979, v13, (__int64)v11, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xBF0003055BLL);
    goto LABEL_255;
  }
  v14 = v80;
  if ( *(_DWORD *)v80 != 16 )
  {
    v67 = (__int64)v11;
    v15 = 0x2C00030537LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197943, v13, v67, a4, 0);
LABEL_4:
    v16 = 0LL;
LABEL_5:
    NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)v15);
    v8 = 0;
LABEL_255:
    v65 = 1;
    goto LABEL_256;
  }
  v17 = *(_DWORD *)(v80 + 16);
  if ( v17 != 72 && v17 != 48 )
  {
    v68 = (__int64)v11;
    v15 = 0xBE00030546LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197958, v13, v68, a4, 0);
    v16 = v14;
    goto LABEL_5;
  }
  v18 = v80 + *(unsigned __int16 *)(v80 + 20);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v18;
  *(_DWORD *)(a4 + 176) = *(_DWORD *)(v18 + 32);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v18 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v18 + 16);
  *(_QWORD *)(a4 + 152) = *(_QWORD *)(v18 + 24);
  if ( !(unsigned int)Feature_Servicing_2110c_35837650__private_IsEnabled() )
  {
    if ( *(_DWORD *)(v14 + 16) < 0x48u )
      goto LABEL_26;
    v20 = *(_DWORD *)(v18 + 40);
    if ( (v20 & 1) != 0 )
    {
      *(_DWORD *)(a4 + 16) |= 0x400u;
      v20 = *(_DWORD *)(v18 + 40);
    }
    *(_BYTE *)(a4 + 36) = BYTE1(v20) & 0xF;
    if ( (v20 & 0xF00) != 0 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * (BYTE1(v20) & 0xF) + 9944) )
      *(_BYTE *)(a4 + 36) = 0;
    goto LABEL_23;
  }
  v19 = *(_DWORD *)(v18 + 40);
  if ( (v19 & 1) != 0 )
  {
    *(_DWORD *)(a4 + 16) |= 0x400u;
    v19 = *(_DWORD *)(v18 + 40);
  }
  *(_BYTE *)(a4 + 36) = BYTE1(v19) & 0xF;
  if ( (v19 & 0xF00) != 0 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * (BYTE1(v19) & 0xF) + 9944) )
    *(_BYTE *)(a4 + 36) = 0;
  if ( *(_DWORD *)(v14 + 16) >= 0x48u )
  {
LABEL_23:
    *(_DWORD *)(a4 + 256) = *(_DWORD *)(v18 + 48);
    *(_DWORD *)(a4 + 272) = *(_DWORD *)(v18 + 52);
    *(_QWORD *)(a4 + 280) = *(_QWORD *)(v18 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 280) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
LABEL_26:
  *(_QWORD *)(a4 + 192) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(a4 + 180) = 0;
  v21 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(*((_QWORD *)&v80 + 1) + 22LL) & 2) != 0 )
    v22 = v21 | 0x10000000;
  else
    v22 = v21 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 176) = v22;
  if ( (*(_BYTE *)(*((_QWORD *)&v80 + 1) + 22LL) & 8) != 0 )
    v23 = v22 | 0x20000000;
  else
    v23 = v22 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v23;
  if ( v82[1] )
  {
    *(_DWORD *)v69 = 0;
    v24 = NtfsLookupExternalAttribute(a1, a4, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v80);
  }
  else
  {
    v24 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80);
  }
  for ( i = v24; ; i = v30 )
  {
    v27 = 33023;
    v28 = v80;
    if ( !i || *(_DWORD *)v80 > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v80 + 8) && !*(_QWORD *)(v80 + 16) )
    {
      if ( (*(_WORD *)(v80 + 12) & 0x80FF) != 0 )
        v29 = *(_QWORD *)(v80 + 64);
      else
        v29 = *(_QWORD *)(v80 + 40);
      *(_QWORD *)(a4 + 40) += v29 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v28 + 20) + v28 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v86 = ++v9;
      v87 = ++v10;
    }
    if ( v82[1] )
    {
      *(_DWORD *)v70 = 0;
      v30 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v70, (__int64)&v80);
    }
    else
    {
      v30 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80);
    }
  }
  if ( !v9 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v15 = 0xC00003066ELL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198254, 33023, a4 + 8, a4, 0);
    goto LABEL_4;
  }
  *(_WORD *)(a4 + 190) = v10;
  *(_WORD *)(a4 + 188) = v9;
  if ( !i )
    i = *(_DWORD *)v28 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 208) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      v31 = *(_DWORD *)(a4 + 272);
      if ( v31 )
      {
        v25 = *(_QWORD *)(a4 + 96);
        if ( *(_QWORD *)(v25 + 104) )
        {
          *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v25, v31);
          v28 = v80;
          v27 = 33023;
          goto LABEL_65;
        }
      }
    }
    v88 = 0LL;
    while ( i && *(_DWORD *)v28 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
      {
        if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
          v34 = *(_QWORD *)(v28 + 64);
        else
          v34 = *(_QWORD *)(v28 + 40);
        *(_QWORD *)(a4 + 40) += v34 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v28 == 80 )
      {
        NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)&v80);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, v88, 0, 0);
        if ( v81[0] )
        {
          if ( !Bcb )
            goto LABEL_89;
          CcUnpinData(Bcb);
        }
        else
        {
          v81[0] = Bcb;
        }
        Bcb = 0LL;
      }
LABEL_89:
      if ( v82[1] )
      {
        *(_DWORD *)v70 = 0;
        v35 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v70, (__int64)&v80);
      }
      else
      {
        v35 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80);
      }
      i = v35;
      v28 = v80;
      v27 = 33023;
    }
  }
LABEL_65:
  v32 = 0;
  while ( i && *(_DWORD *)v28 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v33 = *(_QWORD *)(v28 + 64);
      else
        v33 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v33 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 128 )
    {
      if ( *(__int16 *)(v28 + 12) < 0 && !v32 && (!*(_BYTE *)(v28 + 8) || !*(_QWORD *)(v28 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198393, 33023, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x1B1000306F9LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198393LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198393LL);
        }
        v76 = 1;
        v32 = 1;
      }
      if ( !*(_BYTE *)(v28 + 9) )
      {
        if ( *(_BYTE *)(v28 + 8) )
        {
          if ( !*(_QWORD *)(v28 + 16) )
          {
            *(_QWORD *)(a4 + 160) = *(_QWORD *)(v28 + 40);
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v28 + 48);
            if ( a6 )
            {
              v38 = *(_QWORD *)(a4 + 160);
              *(_QWORD *)a6 = v38;
              *(_QWORD *)(a6 + 24) = v38;
              *(_QWORD *)(a6 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(a6 + 16) = *(_QWORD *)(v28 + 56);
              *(_BYTE *)(a6 + 33) = 0;
              *(_BYTE *)(a6 + 32) = *(_BYTE *)(v28 + 34);
              *(_WORD *)(a6 + 34) = *(_WORD *)(v28 + 12);
              v72 = 1;
            }
            if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
            {
              v39 = *(_QWORD *)(v28 + 64);
              *(_QWORD *)(a4 + 160) = v39;
              if ( a6 )
              {
                *(_QWORD *)(a6 + 24) = v39;
                if ( v39 >= 0 )
                {
                  v40 = *(_QWORD *)(a4 + 160);
                  if ( v39 > v40 )
                    *(_QWORD *)(a6 + 24) = v40;
                }
                else
                {
                  *(_QWORD *)(a6 + 24) = 0LL;
                }
              }
            }
          }
        }
        else
        {
          v36 = *(unsigned int *)(v28 + 16);
          if ( (unsigned int)v36 > *(_DWORD *)(v28 + 4) - (unsigned int)*(unsigned __int16 *)(v28 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198424, 33023, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x2900030718LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198424LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198424LL);
          }
          *(_QWORD *)(a4 + 160) = v36;
          *(_QWORD *)(a4 + 168) = v36;
          *(_DWORD *)(a4 + 160) = (*(_DWORD *)(a4 + 160) + 7) & 0xFFFFFFF8;
          if ( a6 )
          {
            v37 = *(_QWORD *)(a4 + 160);
            *(_QWORD *)a6 = v37;
            *(_QWORD *)(a6 + 24) = v37;
            *(_QWORD *)(a6 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(a6 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(a6 + 32) = 256;
            *(_WORD *)(a6 + 34) = *(_WORD *)(v28 + 12);
            v72 = 1;
          }
        }
      }
    }
    if ( v82[1] )
    {
      *(_DWORD *)v70 = 0;
      v41 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v70, (__int64)&v80);
    }
    else
    {
      v41 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80);
    }
    i = v41;
    v28 = v80;
    v27 = 33023;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_143;
  while ( i && *(_DWORD *)v28 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v42 = *(_QWORD *)(v28 + 64);
      else
        v42 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v42 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 144 )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v73 = 1;
      v77 = 1;
    }
    if ( v82[1] )
    {
      *(_DWORD *)v70 = 0;
      v43 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v70, (__int64)&v80);
    }
    else
    {
      v43 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80);
    }
    i = v43;
    v28 = v80;
    v27 = 33023;
  }
  if ( !v73 && (a3 & 1) == 0 )
  {
    NtfsAttachCorruption_IndexAttribute(a1, v25, 198586, 0, a4 + 8, a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC1000307BALL);
    v8 = v72;
    goto LABEL_255;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v28 = v80;
LABEL_143:
    if ( !i || (v89 = 0LL, v79 = 0, *(_DWORD *)v28 > 0xC0u) )
    {
      v45 = 0;
      goto LABEL_164;
    }
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v44 = *(_QWORD *)(v28 + 64);
      else
        v44 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v44 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 192 )
      break;
    if ( v82[1] )
    {
      *(_DWORD *)v70 = 0;
      v46 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v70, (__int64)&v80);
    }
    else
    {
      v46 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80);
    }
    i = v46;
    v27 = 33023;
  }
  NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)&v80);
  if ( v79 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198631, v27, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x2A000307E7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198631LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198631LL);
  }
  *(_DWORD *)(a4 + 180) = *v89;
  if ( v81[0] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v45 = 1;
    v71 = 1;
    v28 = v80;
  }
  else
  {
    v81[0] = Bcb;
    Bcb = 0LL;
    v45 = 1;
    v71 = 1;
    v28 = v80;
  }
LABEL_164:
  if ( v45 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198659, v27, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2B00030803LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198659LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198659LL);
  }
  while ( i && *(_DWORD *)v28 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v47 = *(_QWORD *)(v28 + 64);
      else
        v47 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v47 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      v45 = v71;
    }
    if ( *(_DWORD *)v28 == 208 && !v45 )
    {
      v48 = *(unsigned __int16 *)(v28 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v48 + v28);
      v49 = *(unsigned __int16 *)(v48 + v28);
      v50 = *(_DWORD *)(v48 + v28 + 4);
      if ( v50 < v49 || (v51 = v50 - v49, v51 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v51;
    }
    if ( v82[1] )
    {
      *(_DWORD *)v70 = 0;
      v52 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v70, (__int64)&v80);
    }
    else
    {
      v52 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80);
    }
    i = v52;
    v28 = v80;
    v45 = v71;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  while ( i )
  {
    v53 = 2 * *(unsigned __int8 *)(v28 + 9);
    v95 = v53;
    v96 = v53;
    v54 = (_QWORD *)(v28 + *(unsigned __int16 *)(v28 + 10));
    v97 = v54;
    if ( *(_DWORD *)v28 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
    {
      if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
        v55 = *(_QWORD *)(v28 + 64);
      else
        v55 = *(_QWORD *)(v28 + 40);
      *(_QWORD *)(a4 + 40) += v55 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v28 == 256 )
    {
      if ( v53 == 18 && !memcmp(v54, L"$TXF_DATA", 0x12uLL) )
      {
        v56 = (const CLFS_LSN *)(v28 + *(unsigned __int16 *)(v28 + 20));
        if ( *(_DWORD *)(v28 + 16) < 0x38u || v74 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198749, v27, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0xF60003085DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198749LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198749LL);
        }
        v57 = (_DWORD *)(a4 + 8);
        if ( v56->offset.idxRecord == *(_DWORD *)(a4 + 8) && v56[2].ullOffset
          || (v56[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v56 + 3) || !ClfsLsnNull(v56 + 4) || !ClfsLsnNull(v56 + 5))
          || (v56[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198765, v27, (__int64)v57, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0xF70003086DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198765LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v57, a4, 198765LL);
        }
        v74 = 1;
        v78 = 1;
        *(CLFS_LSN *)(a4 + 232) = v56[3];
        *(CLFS_LSN *)(a4 + 248) = v56[4];
        *(CLFS_LSN *)(a4 + 240) = v56[5];
        if ( (v56[1].offset.idxRecord & 1) != 0 )
        {
          v58 = *(_DWORD *)(a4 + 4);
          if ( (v58 & 0x20000) == 0 )
          {
            *(CLFS_LSN *)(a4 + 304) = v56[2];
            *(_DWORD *)(a4 + 4) = v58 | 0x40000;
          }
        }
        v59 = *(_DWORD *)(a4 + 4);
        if ( (v59 & 0x40000) != 0 || *v57 == v56->offset.idxRecord )
          *(_DWORD *)(a4 + 4) = v59 | (((v56[6].offset.idxRecord & 1) == 0) << 20) | ~(v56[6].offset.idxRecord << 20) & 0x200000;
        ullOffset = v56->ullOffset;
      }
      else if ( v53 == 8 && *v54 == 0x43005300440024LL )
      {
        if ( *(_DWORD *)(v28 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198849, v27, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x20D000308C1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198849LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198849LL);
        }
        v60 = *(_QWORD *)(*(unsigned __int16 *)(v28 + 20) + v28);
        *(_QWORD *)(a4 + 224) = v60;
        if ( !(_BYTE)v60 )
          *(_BYTE *)(a4 + 224) = BYTE1(v60);
      }
    }
    if ( v82[1] )
    {
      *(_DWORD *)v70 = 0;
      v61 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v70, (__int64)&v80);
    }
    else
    {
      v61 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80);
    }
    i = v61;
    v28 = v80;
  }
  if ( *(_BYTE *)(a4 + 224) == 0xFF )
    *(_BYTE *)(a4 + 224) = 0;
  if ( *(_BYTE *)(a4 + 36) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v28 + 8) && !*(_QWORD *)(v28 + 16) )
      {
        if ( (*(_WORD *)(v28 + 12) & 0x80FF) != 0 )
          v62 = *(_QWORD *)(v28 + 64);
        else
          v62 = *(_QWORD *)(v28 + 40);
        *(_QWORD *)(a4 + 40) += v62 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v82[1] )
      {
        *(_DWORD *)v70 = 0;
        v63 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v70, (__int64)&v80);
      }
      else
      {
        v63 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v80);
      }
      i = v63;
      v28 = v80;
    }
    if ( v82[1] && *(_BYTE *)(a4 + 36) && *(_BYTE *)(v83 + 8) && !*(_QWORD *)(v83 + 16) )
    {
      if ( (*(_WORD *)(v83 + 12) & 0x80FF) != 0 )
        v64 = *(_QWORD *)(v83 + 64);
      else
        v64 = *(_QWORD *)(v83 + 40);
      *(_QWORD *)(a4 + 40) += v64 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 312) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = v72;
  v65 = 0;
LABEL_256:
  if ( v81[0] )
  {
    CcUnpinData(v81[0]);
    v81[0] = 0LL;
  }
  if ( v82[1] )
  {
    CcUnpinData(v82[1]);
    v82[1] = 0LL;
  }
  if ( v84[1] )
  {
    CcUnpinData(v84[1]);
    v84[1] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v65 )
  {
    *(_OWORD *)(a4 + 128) = v98;
    *(_OWORD *)(a4 + 144) = v99;
    *(_OWORD *)(a4 + 160) = v100;
    *(_QWORD *)(a4 + 176) = v94;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198966LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198966LL);
  }
  return v8;
}
