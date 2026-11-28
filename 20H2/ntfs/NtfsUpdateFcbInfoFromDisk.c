/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051920 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0052A6C (NtfsUpdateFcbAndScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D3430 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D49F8 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D5498 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00D5E70 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00D9FF0 (NtfsWalkUpTree.c)
 *     NtfsFillStandardInfo @ 0x1C00E3A60 (NtfsFillStandardInfo.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C011F700 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014C604 (NtfsFillStandardLinkInfo.c)
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016D338 (TxfCreateAndAcquireFcb.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C017C3C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017D838 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsUpgradeSecurity @ 0x1C018DA94 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeDirectory @ 0x1C018F618 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurity @ 0x1C019CC6C (NtfsInitializeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C01A0F64 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C0220A78 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0243CFC (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C0249CE4 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024EC24 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F0B8 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_JunctionRedirectionTrust__private_IsEnabled @ 0x1C00324B8 (Feature_JunctionRedirectionTrust__private_IsEnabled.c)
 *     memcmp @ 0x1C0033670 (memcmp.c)
 *     WPP_SF_i @ 0x1C0042C40 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C08 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00D9E60 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C011554C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015DA38 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FE50C (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int8 v8; // r14
  __int16 v9; // r15
  __int16 v10; // r12
  _QWORD *v11; // rdi
  __int64 v12; // r8
  int v13; // r9d
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdi
  unsigned __int8 v19; // al
  int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  char v23; // al
  __int64 v24; // rdx
  bool i; // r14
  int v26; // r9d
  __int64 v27; // rdi
  __int64 v28; // rax
  char v29; // al
  int v30; // r8d
  char v31; // r15
  __int64 v32; // rax
  __int64 v33; // rax
  char v34; // al
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  char v40; // al
  __int64 v41; // rax
  char v42; // al
  __int64 v43; // rax
  char v44; // cl
  char v45; // al
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned int v48; // edx
  unsigned int v49; // eax
  unsigned int v50; // eax
  char v51; // al
  __int16 v52; // r15
  _QWORD *v53; // r12
  __int64 v54; // rax
  const CLFS_LSN *v55; // r14
  _DWORD *v56; // r15
  int v57; // ecx
  int v58; // edx
  __int64 v59; // rax
  char v60; // al
  __int64 v61; // rax
  char v62; // al
  __int64 v63; // rax
  char v64; // di
  __int64 v66; // [rsp+20h] [rbp-188h]
  __int64 v67; // [rsp+20h] [rbp-188h]
  char v68[8]; // [rsp+38h] [rbp-170h]
  char v69[8]; // [rsp+38h] [rbp-170h]
  char v70; // [rsp+51h] [rbp-157h]
  char v71; // [rsp+52h] [rbp-156h]
  char v72; // [rsp+53h] [rbp-155h]
  char v73; // [rsp+54h] [rbp-154h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  char v75; // [rsp+60h] [rbp-148h]
  char v76; // [rsp+61h] [rbp-147h]
  char v77; // [rsp+62h] [rbp-146h]
  unsigned int v78; // [rsp+64h] [rbp-144h]
  __int128 v79; // [rsp+70h] [rbp-138h] BYREF
  PVOID v80[2]; // [rsp+80h] [rbp-128h]
  PVOID v81[2]; // [rsp+90h] [rbp-118h]
  __int128 v82; // [rsp+A0h] [rbp-108h]
  PVOID v83[2]; // [rsp+B0h] [rbp-F8h]
  __int64 v84; // [rsp+C0h] [rbp-E8h]
  __int16 v85; // [rsp+D0h] [rbp-D8h]
  __int16 v86; // [rsp+D4h] [rbp-D4h]
  __int64 v87; // [rsp+D8h] [rbp-D0h]
  _DWORD *v88; // [rsp+E0h] [rbp-C8h]
  __int64 ullOffset; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v90; // [rsp+F0h] [rbp-B8h]
  __int128 v91; // [rsp+100h] [rbp-A8h]
  __int128 v92; // [rsp+110h] [rbp-98h]
  __int64 v93; // [rsp+120h] [rbp-88h]
  __int16 v94; // [rsp+128h] [rbp-80h]
  __int16 v95; // [rsp+12Ah] [rbp-7Eh]
  _QWORD *v96; // [rsp+130h] [rbp-78h]
  __int128 v97; // [rsp+138h] [rbp-70h]
  __int128 v98; // [rsp+148h] [rbp-60h]
  __int128 v99; // [rsp+158h] [rbp-50h]

  v8 = 0;
  v71 = 0;
  ullOffset = RootIndexFileReference;
  v72 = 0;
  v70 = 0;
  v73 = 0;
  v9 = 0;
  v10 = 0;
  Bcb = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v79 = 0LL;
  *(_OWORD *)v80 = 0LL;
  *(_OWORD *)v81 = 0LL;
  v82 = 0LL;
  *(_OWORD *)v83 = 0LL;
  v84 = a5;
  v97 = *(_OWORD *)(a4 + 128);
  v90 = v97;
  v98 = *(_OWORD *)(a4 + 144);
  v91 = v98;
  v99 = *(_OWORD *)(a4 + 160);
  v92 = v99;
  v93 = *(_QWORD *)(a4 + 176);
  v11 = (_QWORD *)(a4 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79) )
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
    goto LABEL_249;
  }
  v14 = v79;
  if ( *(_DWORD *)v79 != 16 )
  {
    v66 = (__int64)v11;
    v15 = 0x2C00030537LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197943, v13, v66, a4, 0);
LABEL_4:
    v16 = 0LL;
LABEL_5:
    NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)v15);
    v8 = 0;
LABEL_249:
    v64 = 1;
    goto LABEL_250;
  }
  v17 = *(_DWORD *)(v79 + 16);
  if ( v17 != 72 && v17 != 48 )
  {
    v67 = (__int64)v11;
    v15 = 0xBE00030546LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197958, v13, v67, a4, 0);
    v16 = v14;
    goto LABEL_5;
  }
  v18 = v79 + *(unsigned __int16 *)(v79 + 20);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v18;
  *(_DWORD *)(a4 + 176) = *(_DWORD *)(v18 + 32);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v18 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v18 + 16);
  *(_QWORD *)(a4 + 152) = *(_QWORD *)(v18 + 24);
  if ( (*(_DWORD *)(v18 + 40) & 1) != 0 )
    *(_DWORD *)(a4 + 16) |= 0x400u;
  if ( (unsigned int)Feature_JunctionRedirectionTrust__private_IsEnabled() )
    *(_BYTE *)(a4 + 36) = (*(_DWORD *)(v18 + 40) >> 4) & 3;
  v19 = BYTE1(*(_DWORD *)(v18 + 40)) & 0xF;
  *(_BYTE *)(a4 + 37) = v19;
  if ( v19 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * v19 + 9944) )
    *(_BYTE *)(a4 + 37) = 0;
  if ( *(_DWORD *)(v14 + 16) >= 0x48u )
  {
    *(_DWORD *)(a4 + 256) = *(_DWORD *)(v18 + 48);
    *(_DWORD *)(a4 + 272) = *(_DWORD *)(v18 + 52);
    *(_QWORD *)(a4 + 280) = *(_QWORD *)(v18 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 280) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 192) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(a4 + 180) = 0;
  v20 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(*((_QWORD *)&v79 + 1) + 22LL) & 2) != 0 )
    v21 = v20 | 0x10000000;
  else
    v21 = v20 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 176) = v21;
  if ( (*(_BYTE *)(*((_QWORD *)&v79 + 1) + 22LL) & 8) != 0 )
    v22 = v21 | 0x20000000;
  else
    v22 = v21 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v22;
  if ( v81[1] )
  {
    *(_DWORD *)v68 = 0;
    v23 = NtfsLookupExternalAttribute(a1, a4, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v79);
  }
  else
  {
    v23 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79);
  }
  for ( i = v23; ; i = v29 )
  {
    v26 = 33023;
    v27 = v79;
    if ( !i || *(_DWORD *)v79 > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v79 + 8) && !*(_QWORD *)(v79 + 16) )
    {
      if ( (*(_WORD *)(v79 + 12) & 0x80FF) != 0 )
        v28 = *(_QWORD *)(v79 + 64);
      else
        v28 = *(_QWORD *)(v79 + 40);
      *(_QWORD *)(a4 + 40) += v28 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v27 + 20) + v27 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v85 = ++v9;
      v86 = ++v10;
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v29 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v29 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79);
    }
  }
  if ( !v9 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v15 = 0xC00003063ALL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198202, 33023, a4 + 8, a4, 0);
    goto LABEL_4;
  }
  *(_WORD *)(a4 + 190) = v10;
  *(_WORD *)(a4 + 188) = v9;
  if ( !i )
    i = *(_DWORD *)v27 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 208) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      v30 = *(_DWORD *)(a4 + 272);
      if ( v30 )
      {
        v24 = *(_QWORD *)(a4 + 96);
        if ( *(_QWORD *)(v24 + 104) )
        {
          *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v24, v30);
          v27 = v79;
          v26 = 33023;
          goto LABEL_59;
        }
      }
    }
    v87 = 0LL;
    while ( i && *(_DWORD *)v27 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
      {
        if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
          v33 = *(_QWORD *)(v27 + 64);
        else
          v33 = *(_QWORD *)(v27 + 40);
        *(_QWORD *)(a4 + 40) += v33 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v27 == 80 )
      {
        NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)&v79);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, v87, 0, 0);
        if ( v80[0] )
        {
          if ( !Bcb )
            goto LABEL_83;
          CcUnpinData(Bcb);
        }
        else
        {
          v80[0] = Bcb;
        }
        Bcb = 0LL;
      }
LABEL_83:
      if ( v81[1] )
      {
        *(_DWORD *)v69 = 0;
        v34 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
      }
      else
      {
        v34 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79);
      }
      i = v34;
      v27 = v79;
      v26 = 33023;
    }
  }
LABEL_59:
  v31 = 0;
  while ( i && *(_DWORD *)v27 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v32 = *(_QWORD *)(v27 + 64);
      else
        v32 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v32 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 128 )
    {
      if ( *(__int16 *)(v27 + 12) < 0 && !v31 && (!*(_BYTE *)(v27 + 8) || !*(_QWORD *)(v27 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198341, 33023, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x1B1000306C5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198341LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198341LL);
        }
        v75 = 1;
        v31 = 1;
      }
      if ( !*(_BYTE *)(v27 + 9) )
      {
        if ( *(_BYTE *)(v27 + 8) )
        {
          if ( !*(_QWORD *)(v27 + 16) )
          {
            *(_QWORD *)(a4 + 160) = *(_QWORD *)(v27 + 40);
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v27 + 48);
            if ( a6 )
            {
              v37 = *(_QWORD *)(a4 + 160);
              *(_QWORD *)a6 = v37;
              *(_QWORD *)(a6 + 24) = v37;
              *(_QWORD *)(a6 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(a6 + 16) = *(_QWORD *)(v27 + 56);
              *(_BYTE *)(a6 + 33) = 0;
              *(_BYTE *)(a6 + 32) = *(_BYTE *)(v27 + 34);
              *(_WORD *)(a6 + 34) = *(_WORD *)(v27 + 12);
              v71 = 1;
            }
            if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
            {
              v38 = *(_QWORD *)(v27 + 64);
              *(_QWORD *)(a4 + 160) = v38;
              if ( a6 )
              {
                *(_QWORD *)(a6 + 24) = v38;
                if ( v38 >= 0 )
                {
                  v39 = *(_QWORD *)(a4 + 160);
                  if ( v38 > v39 )
                    *(_QWORD *)(a6 + 24) = v39;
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
          v35 = *(unsigned int *)(v27 + 16);
          if ( (unsigned int)v35 > *(_DWORD *)(v27 + 4) - (unsigned int)*(unsigned __int16 *)(v27 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198372, 33023, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x29000306E4LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198372LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198372LL);
          }
          *(_QWORD *)(a4 + 160) = v35;
          *(_QWORD *)(a4 + 168) = v35;
          *(_DWORD *)(a4 + 160) = (*(_DWORD *)(a4 + 160) + 7) & 0xFFFFFFF8;
          if ( a6 )
          {
            v36 = *(_QWORD *)(a4 + 160);
            *(_QWORD *)a6 = v36;
            *(_QWORD *)(a6 + 24) = v36;
            *(_QWORD *)(a6 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(a6 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(a6 + 32) = 256;
            *(_WORD *)(a6 + 34) = *(_WORD *)(v27 + 12);
            v71 = 1;
          }
        }
      }
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v40 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v40 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79);
    }
    i = v40;
    v27 = v79;
    v26 = 33023;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_137;
  while ( i && *(_DWORD *)v27 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v41 = *(_QWORD *)(v27 + 64);
      else
        v41 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v41 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 144 )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v72 = 1;
      v76 = 1;
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v42 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v42 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79);
    }
    i = v42;
    v27 = v79;
    v26 = 33023;
  }
  if ( !v72 && (a3 & 1) == 0 )
  {
    NtfsAttachCorruption_IndexAttribute(a1, v24, 198534, 0, a4 + 8, a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC100030786LL);
    v8 = v71;
    goto LABEL_249;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v27 = v79;
LABEL_137:
    if ( !i || (v88 = 0LL, v78 = 0, *(_DWORD *)v27 > 0xC0u) )
    {
      v44 = 0;
      goto LABEL_158;
    }
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v43 = *(_QWORD *)(v27 + 64);
      else
        v43 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v43 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 192 )
      break;
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v45 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v45 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79);
    }
    i = v45;
    v26 = 33023;
  }
  NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)&v79);
  if ( v78 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198579, v26, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x2A000307B3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198579LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198579LL);
  }
  *(_DWORD *)(a4 + 180) = *v88;
  if ( v80[0] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v44 = 1;
    v70 = 1;
    v27 = v79;
  }
  else
  {
    v80[0] = Bcb;
    Bcb = 0LL;
    v44 = 1;
    v70 = 1;
    v27 = v79;
  }
LABEL_158:
  if ( v44 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198607, v26, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2B000307CFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198607LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198607LL);
  }
  while ( i && *(_DWORD *)v27 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v46 = *(_QWORD *)(v27 + 64);
      else
        v46 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v46 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      v44 = v70;
    }
    if ( *(_DWORD *)v27 == 208 && !v44 )
    {
      v47 = *(unsigned __int16 *)(v27 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v47 + v27);
      v48 = *(unsigned __int16 *)(v47 + v27);
      v49 = *(_DWORD *)(v47 + v27 + 4);
      if ( v49 < v48 || (v50 = v49 - v48, v50 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v50;
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v51 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v51 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79);
    }
    i = v51;
    v27 = v79;
    v44 = v70;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  while ( i )
  {
    v52 = 2 * *(unsigned __int8 *)(v27 + 9);
    v94 = v52;
    v95 = v52;
    v53 = (_QWORD *)(v27 + *(unsigned __int16 *)(v27 + 10));
    v96 = v53;
    if ( *(_DWORD *)v27 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
    {
      if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
        v54 = *(_QWORD *)(v27 + 64);
      else
        v54 = *(_QWORD *)(v27 + 40);
      *(_QWORD *)(a4 + 40) += v54 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v27 == 256 )
    {
      if ( v52 == 18 && !memcmp(v53, L"$TXF_DATA", 0x12uLL) )
      {
        v55 = (const CLFS_LSN *)(v27 + *(unsigned __int16 *)(v27 + 20));
        if ( *(_DWORD *)(v27 + 16) < 0x38u || v73 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198697, v26, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0xF600030829LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198697LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198697LL);
        }
        v56 = (_DWORD *)(a4 + 8);
        if ( v55->offset.idxRecord == *(_DWORD *)(a4 + 8) && v55[2].ullOffset
          || (v55[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v55 + 3) || !ClfsLsnNull(v55 + 4) || !ClfsLsnNull(v55 + 5))
          || (v55[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198713, v26, (__int64)v56, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0xF700030839LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198713LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v56, a4, 198713LL);
        }
        v73 = 1;
        v77 = 1;
        *(CLFS_LSN *)(a4 + 232) = v55[3];
        *(CLFS_LSN *)(a4 + 248) = v55[4];
        *(CLFS_LSN *)(a4 + 240) = v55[5];
        if ( (v55[1].offset.idxRecord & 1) != 0 )
        {
          v57 = *(_DWORD *)(a4 + 4);
          if ( (v57 & 0x20000) == 0 )
          {
            *(CLFS_LSN *)(a4 + 304) = v55[2];
            *(_DWORD *)(a4 + 4) = v57 | 0x40000;
          }
        }
        v58 = *(_DWORD *)(a4 + 4);
        if ( (v58 & 0x40000) != 0 || *v56 == v55->offset.idxRecord )
          *(_DWORD *)(a4 + 4) = v58 | (((v55[6].offset.idxRecord & 1) == 0) << 20) | ~(v55[6].offset.idxRecord << 20) & 0x200000;
        ullOffset = v55->ullOffset;
      }
      else if ( v52 == 8 && *v53 == 0x43005300440024LL )
      {
        if ( *(_DWORD *)(v27 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198797, v26, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x20D0003088DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198797LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198797LL);
        }
        v59 = *(_QWORD *)(*(unsigned __int16 *)(v27 + 20) + v27);
        *(_QWORD *)(a4 + 224) = v59;
        if ( !(_BYTE)v59 )
          *(_BYTE *)(a4 + 224) = BYTE1(v59);
      }
    }
    if ( v81[1] )
    {
      *(_DWORD *)v69 = 0;
      v60 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
    }
    else
    {
      v60 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79);
    }
    i = v60;
    v27 = v79;
  }
  if ( *(_BYTE *)(a4 + 224) == 0xFF )
    *(_BYTE *)(a4 + 224) = 0;
  if ( *(_BYTE *)(a4 + 37) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v27 + 8) && !*(_QWORD *)(v27 + 16) )
      {
        if ( (*(_WORD *)(v27 + 12) & 0x80FF) != 0 )
          v61 = *(_QWORD *)(v27 + 64);
        else
          v61 = *(_QWORD *)(v27 + 40);
        *(_QWORD *)(a4 + 40) += v61 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v81[1] )
      {
        *(_DWORD *)v69 = 0;
        v62 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)&v79);
      }
      else
      {
        v62 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v79);
      }
      i = v62;
      v27 = v79;
    }
    if ( v81[1] && *(_BYTE *)(a4 + 37) && *(_BYTE *)(v82 + 8) && !*(_QWORD *)(v82 + 16) )
    {
      if ( (*(_WORD *)(v82 + 12) & 0x80FF) != 0 )
        v63 = *(_QWORD *)(v82 + 64);
      else
        v63 = *(_QWORD *)(v82 + 40);
      *(_QWORD *)(a4 + 40) += v63 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 312) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = v71;
  v64 = 0;
LABEL_250:
  if ( v80[0] )
  {
    CcUnpinData(v80[0]);
    v80[0] = 0LL;
  }
  if ( v81[1] )
  {
    CcUnpinData(v81[1]);
    v81[1] = 0LL;
  }
  if ( v83[1] )
  {
    CcUnpinData(v83[1]);
    v83[1] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v64 )
  {
    *(_OWORD *)(a4 + 128) = v97;
    *(_OWORD *)(a4 + 144) = v98;
    *(_OWORD *)(a4 + 160) = v99;
    *(_QWORD *)(a4 + 176) = v93;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198914LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198914LL);
  }
  return v8;
}
