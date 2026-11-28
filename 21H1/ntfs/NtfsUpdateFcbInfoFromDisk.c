/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051EF0 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005303C (NtfsUpdateFcbAndScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D4E68 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D5908 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00D62E0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
 *     NtfsFillStandardInfo @ 0x1C00E4020 (NtfsFillStandardInfo.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014C814 (NtfsFillStandardLinkInfo.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0165520 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0166998 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C016DB20 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0170B68 (TxfCreateAndAcquireFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C019AA88 (NtfsInitializeSecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C019C028 (NtfsUpgradeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C019F764 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EF210 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C0221328 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C024438C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C024A374 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024F2B4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F748 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_i @ 0x1C0043220 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DA078 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00DA2D0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015CC68 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FEE0C (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdi
  __int64 v9; // r13
  __int16 v10; // r14
  __int16 v11; // r15
  __int64 v12; // r8
  int v13; // r9d
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  char v21; // al
  __int64 v22; // rdx
  bool i; // si
  int v24; // r9d
  __int64 v25; // rdi
  char v26; // al
  int v27; // r8d
  __int64 v28; // r12
  char v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rax
  char v32; // al
  char v33; // r15
  char v34; // al
  char v35; // r14
  char v36; // r13
  char v37; // si
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  unsigned int v41; // edx
  unsigned int v42; // eax
  unsigned int v43; // eax
  char v44; // al
  char v45; // al
  __int64 v46; // rax
  __int16 v47; // r14
  _QWORD *v48; // r15
  char v49; // al
  const CLFS_LSN *v50; // rsi
  int v51; // edx
  CLFS_RECORD_INDEX idxRecord; // eax
  int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // rax
  char v56; // cl
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rsi
  __int64 v60; // r8
  char v61; // al
  __int64 v62; // rax
  __int64 v63; // rax
  int v64; // edx
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  char v69; // al
  char v71[8]; // [rsp+38h] [rbp-170h]
  char v72[8]; // [rsp+38h] [rbp-170h]
  unsigned __int8 v73; // [rsp+51h] [rbp-157h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  char v75; // [rsp+60h] [rbp-148h]
  char v76; // [rsp+61h] [rbp-147h]
  char v77; // [rsp+62h] [rbp-146h]
  unsigned int v78; // [rsp+64h] [rbp-144h] BYREF
  _QWORD v79[12]; // [rsp+70h] [rbp-138h] BYREF
  __int16 v80; // [rsp+D0h] [rbp-D8h]
  __int16 v81; // [rsp+D4h] [rbp-D4h]
  __int64 v82; // [rsp+D8h] [rbp-D0h] BYREF
  _DWORD *v83; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 ullOffset; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v85; // [rsp+F0h] [rbp-B8h]
  __int128 v86; // [rsp+100h] [rbp-A8h]
  __int128 v87; // [rsp+110h] [rbp-98h]
  __int64 v88; // [rsp+120h] [rbp-88h]
  __int16 v89; // [rsp+128h] [rbp-80h]
  __int16 v90; // [rsp+12Ah] [rbp-7Eh]
  _QWORD *v91; // [rsp+130h] [rbp-78h]
  __int128 v92; // [rsp+138h] [rbp-70h]
  __int128 v93; // [rsp+148h] [rbp-60h]
  __int128 v94; // [rsp+158h] [rbp-50h]

  v8 = a1;
  v9 = a6;
  v73 = 0;
  ullOffset = RootIndexFileReference;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  memset(v79, 0, 0x50uLL);
  v79[10] = a5;
  v92 = *(_OWORD *)(a4 + 128);
  v85 = v92;
  v93 = *(_OWORD *)(a4 + 144);
  v86 = v93;
  v94 = *(_OWORD *)(a4 + 160);
  v87 = v94;
  v88 = *(_QWORD *)(a4 + 176);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v8 || (*(_DWORD *)(v8 + 12) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, v12, *(_QWORD *)(a4 + 8));
    }
    v59 = 0xBF0003055BLL;
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 197979, v13, a4 + 8, a4, 0);
    goto LABEL_276;
  }
  v14 = v79[0];
  if ( *(_DWORD *)v79[0] != 16 )
  {
    v59 = 0x2C00030537LL;
    v8 = a1;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197943, v13, a4 + 8, a4, 0);
    goto LABEL_276;
  }
  v15 = *(_DWORD *)(v79[0] + 16LL);
  if ( v15 != 72 && v15 != 48 )
  {
    v59 = 0xBE00030546LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197958, v13, a4 + 8, a4, 0);
    v60 = v14;
    v8 = a1;
LABEL_277:
    v64 = 256;
    goto LABEL_278;
  }
  v16 = v79[0] + *(unsigned __int16 *)(v79[0] + 20LL);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v16;
  *(_DWORD *)(a4 + 176) = *(_DWORD *)(v16 + 32);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v16 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v16 + 16);
  *(_QWORD *)(a4 + 152) = *(_QWORD *)(v16 + 24);
  if ( *(_DWORD *)(v14 + 16) >= 0x48u )
  {
    v17 = *(_DWORD *)(v16 + 40);
    if ( (v17 & 1) != 0 )
    {
      *(_DWORD *)(a4 + 16) |= 0x400u;
      v17 = *(_DWORD *)(v16 + 40);
    }
    *(_BYTE *)(a4 + 36) = BYTE1(v17) & 0xF;
    if ( (v17 & 0xF00) != 0 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * (BYTE1(v17) & 0xF) + 9944) )
      *(_BYTE *)(a4 + 36) = 0;
    *(_DWORD *)(a4 + 256) = *(_DWORD *)(v16 + 48);
    *(_DWORD *)(a4 + 272) = *(_DWORD *)(v16 + 52);
    *(_QWORD *)(a4 + 280) = *(_QWORD *)(v16 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 280) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 192) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(a4 + 180) = 0;
  v18 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(v79[1] + 22LL) & 2) != 0 )
    v19 = v18 | 0x10000000;
  else
    v19 = v18 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 176) = v19;
  if ( (*(_BYTE *)(v79[1] + 22LL) & 8) != 0 )
    v20 = v19 | 0x20000000;
  else
    v20 = v19 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v20;
  if ( v79[5] )
  {
    *(_DWORD *)v71 = 0;
    v21 = NtfsLookupExternalAttribute(a1, a4, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v71, (__int64)v79);
  }
  else
  {
    v21 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79);
  }
  for ( i = v21; ; i = v26 )
  {
    v24 = 33023;
    v25 = v79[0];
    if ( !i || *(_DWORD *)v79[0] > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v79[0] + 8LL) && !*(_QWORD *)(v79[0] + 16LL) )
    {
      if ( (*(_WORD *)(v79[0] + 12LL) & 0x80FF) != 0 )
        v54 = *(_QWORD *)(v79[0] + 64LL);
      else
        v54 = *(_QWORD *)(v79[0] + 40LL);
      *(_QWORD *)(a4 + 40) += v54 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v25 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v25 + 20) + v25 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v80 = ++v10;
      v81 = ++v11;
    }
    if ( v79[5] )
    {
      *(_DWORD *)v72 = 0;
      v26 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v72, (__int64)v79);
    }
    else
    {
      v26 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79);
    }
  }
  if ( !v10 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v59 = 0xC00003062DLL;
    v8 = a1;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198189, 33023, a4 + 8, a4, 0);
LABEL_276:
    v60 = 0LL;
    goto LABEL_277;
  }
  *(_WORD *)(a4 + 190) = v11;
  *(_WORD *)(a4 + 188) = v10;
  if ( !i )
    i = *(_DWORD *)v25 != -1;
  if ( !a2 || *(_QWORD *)(a4 + 208) )
  {
    v28 = a1;
  }
  else if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0
         && (v27 = *(_DWORD *)(a4 + 272)) != 0
         && (v22 = *(_QWORD *)(a4 + 96), *(_QWORD *)(v22 + 104)) )
  {
    v28 = a1;
    *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v22, v27);
    v25 = v79[0];
    v24 = 33023;
  }
  else
  {
    v82 = 0LL;
    LODWORD(a5) = 0;
    v28 = a1;
    while ( i && *(_DWORD *)v25 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v25 + 8) && !*(_QWORD *)(v25 + 16) )
      {
        if ( (*(_WORD *)(v25 + 12) & 0x80FF) != 0 )
          v65 = *(_QWORD *)(v25 + 64);
        else
          v65 = *(_QWORD *)(v25 + 40);
        *(_QWORD *)(a4 + 40) += v65 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v25 == 80 )
      {
        NtfsMapAttributeValue(a1, a4, (unsigned int)&v82, (unsigned int)&a5, (__int64)&Bcb, (__int64)v79);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, v82, a5, 0);
        if ( v79[2] )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          v79[2] = Bcb;
          Bcb = 0LL;
        }
      }
      if ( v79[5] )
      {
        *(_DWORD *)v72 = 0;
        v61 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v72, (__int64)v79);
      }
      else
      {
        v61 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79);
      }
      i = v61;
      v25 = v79[0];
      v24 = 33023;
    }
  }
  v29 = 0;
  while ( i && *(_DWORD *)v25 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v25 + 8) && !*(_QWORD *)(v25 + 16) )
    {
      v56 = *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      if ( (*(_WORD *)(v25 + 12) & 0x80FF) != 0 )
        v57 = *(__int64 *)(v25 + 64) >> v56;
      else
        v57 = *(__int64 *)(v25 + 40) >> v56;
      *(_QWORD *)(a4 + 40) += v57;
    }
    if ( *(_DWORD *)v25 == 128 )
    {
      if ( *(__int16 *)(v25 + 12) < 0 && !v29 && (!*(_BYTE *)(v25 + 8) || !*(_QWORD *)(v25 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198328, 33023, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v28, 256, v25, (_LIST_ENTRY *)0x1B1000306B8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198328LL);
          NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198328LL);
        }
        v29 = 1;
        v75 = 1;
      }
      if ( !*(_BYTE *)(v25 + 9) )
      {
        if ( *(_BYTE *)(v25 + 8) )
        {
          if ( !*(_QWORD *)(v25 + 16) )
          {
            *(_QWORD *)(a4 + 160) = *(_QWORD *)(v25 + 40);
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v25 + 48);
            if ( v9 )
            {
              v46 = *(_QWORD *)(a4 + 160);
              *(_QWORD *)v9 = v46;
              *(_QWORD *)(v9 + 24) = v46;
              *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(v9 + 16) = *(_QWORD *)(v25 + 56);
              *(_BYTE *)(v9 + 33) = 0;
              *(_BYTE *)(v9 + 32) = *(_BYTE *)(v25 + 34);
              *(_WORD *)(v9 + 34) = *(_WORD *)(v25 + 12);
              v73 = 1;
            }
            if ( (*(_WORD *)(v25 + 12) & 0x80FF) != 0 )
            {
              v38 = *(_QWORD *)(v25 + 64);
              *(_QWORD *)(a4 + 160) = v38;
              if ( v9 )
              {
                *(_QWORD *)(v9 + 24) = v38;
                if ( v38 < 0 )
                {
                  *(_QWORD *)(v9 + 24) = 0LL;
                }
                else
                {
                  v39 = *(_QWORD *)(a4 + 160);
                  if ( v38 > v39 )
                    *(_QWORD *)(v9 + 24) = v39;
                }
              }
            }
          }
        }
        else
        {
          v30 = *(unsigned int *)(v25 + 16);
          if ( (unsigned int)v30 > *(_DWORD *)(v25 + 4) - (unsigned int)*(unsigned __int16 *)(v25 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198359, 33023, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(v28, 256, v25, (_LIST_ENTRY *)0x29000306D7LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198359LL);
            NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198359LL);
          }
          *(_QWORD *)(a4 + 160) = v30;
          *(_QWORD *)(a4 + 168) = v30;
          *(_DWORD *)(a4 + 160) = (*(_DWORD *)(a4 + 160) + 7) & 0xFFFFFFF8;
          if ( v9 )
          {
            v31 = *(_QWORD *)(a4 + 160);
            *(_QWORD *)v9 = v31;
            *(_QWORD *)(v9 + 24) = v31;
            *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(v9 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(v9 + 32) = 256;
            *(_WORD *)(v9 + 34) = *(_WORD *)(v25 + 12);
            v73 = 1;
          }
        }
      }
    }
    if ( v79[5] )
    {
      *(_DWORD *)v72 = 0;
      v32 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v72, (__int64)v79);
    }
    else
    {
      v32 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79);
    }
    i = v32;
    v25 = v79[0];
    v24 = 33023;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_65;
  v33 = 0;
  while ( i && *(_DWORD *)v25 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v25 + 8) && !*(_QWORD *)(v25 + 16) )
    {
      if ( (*(_WORD *)(v25 + 12) & 0x80FF) != 0 )
        v62 = *(_QWORD *)(v25 + 64);
      else
        v62 = *(_QWORD *)(v25 + 40);
      *(_QWORD *)(a4 + 40) += v62 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v25 == 144 )
    {
      if ( (*(_WORD *)(v25 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v33 = 1;
      v76 = 1;
    }
    if ( v79[5] )
    {
      *(_DWORD *)v72 = 0;
      v34 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v72, (__int64)v79);
    }
    else
    {
      v34 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79);
    }
    i = v34;
    v25 = v79[0];
    v24 = 33023;
  }
  if ( !v33 && (a3 & 1) == 0 )
  {
    v59 = 0xC100030779LL;
    v8 = a1;
    NtfsAttachCorruption_IndexAttribute(a1, v22, 198521, 0, a4 + 8, a4, 144, 0, 0LL);
    v60 = 0LL;
    v64 = 0;
LABEL_278:
    NtfsAttachRepairInfoPriv(v8, v64, v60, (_LIST_ENTRY *)v59);
    v37 = 1;
    goto LABEL_279;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v25 = v79[0];
LABEL_65:
    if ( !i || (v83 = 0LL, v78 = 0, *(_DWORD *)v25 > 0xC0u) )
    {
      v35 = 0;
      goto LABEL_67;
    }
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v25 + 8) && !*(_QWORD *)(v25 + 16) )
    {
      if ( (*(_WORD *)(v25 + 12) & 0x80FF) != 0 )
        v63 = *(_QWORD *)(v25 + 64);
      else
        v63 = *(_QWORD *)(v25 + 40);
      *(_QWORD *)(a4 + 40) += v63 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v25 == 192 )
      break;
    if ( v79[5] )
    {
      *(_DWORD *)v72 = 0;
      v45 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v72, (__int64)v79);
    }
    else
    {
      v45 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79);
    }
    i = v45;
    v24 = 33023;
  }
  NtfsMapAttributeValue(v28, a4, (unsigned int)&v83, (unsigned int)&v78, (__int64)&Bcb, (__int64)v79);
  if ( v78 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198566, v24, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(v28, 256, v25, (_LIST_ENTRY *)0x2A000307A6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198566LL);
    NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198566LL);
  }
  *(_DWORD *)(a4 + 180) = *v83;
  if ( v79[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    v79[2] = Bcb;
    Bcb = 0LL;
  }
  v35 = 1;
  v25 = v79[0];
LABEL_67:
  if ( v35 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198594, v24, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(v28, 256, 0LL, (_LIST_ENTRY *)0x2B000307C2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198594LL);
    NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198594LL);
  }
  while ( i && *(_DWORD *)v25 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v25 + 8) && !*(_QWORD *)(v25 + 16) )
    {
      if ( (*(_WORD *)(v25 + 12) & 0x80FF) != 0 )
        v66 = *(_QWORD *)(v25 + 64);
      else
        v66 = *(_QWORD *)(v25 + 40);
      *(_QWORD *)(a4 + 40) += v66 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v25 == 208 && !v35 )
    {
      v40 = *(unsigned __int16 *)(v25 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v40 + v25);
      v41 = *(unsigned __int16 *)(v40 + v25);
      v42 = *(_DWORD *)(v40 + v25 + 4);
      if ( v42 < v41 || (v43 = v42 - v41, v43 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v43;
    }
    if ( v79[5] )
    {
      *(_DWORD *)v72 = 0;
      v44 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v72, (__int64)v79);
    }
    else
    {
      v44 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79);
    }
    i = v44;
    v25 = v79[0];
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v36 = 0;
  while ( i )
  {
    v47 = 2 * *(unsigned __int8 *)(v25 + 9);
    v89 = v47;
    v90 = v47;
    v48 = (_QWORD *)(v25 + *(unsigned __int16 *)(v25 + 10));
    v91 = v48;
    if ( *(_DWORD *)v25 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v25 + 8) && !*(_QWORD *)(v25 + 16) )
    {
      if ( (*(_WORD *)(v25 + 12) & 0x80FF) != 0 )
        v67 = *(_QWORD *)(v25 + 64);
      else
        v67 = *(_QWORD *)(v25 + 40);
      *(_QWORD *)(a4 + 40) += v67 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v25 == 256 )
    {
      if ( v47 == 18 && !memcmp(v48, L"$TXF_DATA", 0x12uLL) )
      {
        v50 = (const CLFS_LSN *)(v25 + *(unsigned __int16 *)(v25 + 20));
        if ( *(_DWORD *)(v25 + 16) < 0x38u || v36 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198684, v24, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v28, 256, v25, (_LIST_ENTRY *)0xF60003081CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198684LL);
          NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198684LL);
        }
        if ( v50->offset.idxRecord == *(_DWORD *)(a4 + 8) && v50[2].ullOffset
          || (v50[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v50 + 3) || !ClfsLsnNull(v50 + 4) || !ClfsLsnNull(v50 + 5))
          || (v50[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198700, v24, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v28, 256, v25, (_LIST_ENTRY *)0xF70003082CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198700LL);
          NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198700LL);
        }
        v36 = 1;
        v77 = 1;
        *(CLFS_LSN *)(a4 + 232) = v50[3];
        *(CLFS_LSN *)(a4 + 248) = v50[4];
        *(CLFS_LSN *)(a4 + 240) = v50[5];
        v51 = *(_DWORD *)(a4 + 4);
        if ( (v50[1].offset.idxRecord & 1) != 0 && (v51 & 0x20000) == 0 )
        {
          *(CLFS_LSN *)(a4 + 304) = v50[2];
          v51 |= 0x40000u;
          *(_DWORD *)(a4 + 4) = v51;
        }
        if ( (v51 & 0x40000) != 0 || *(_DWORD *)(a4 + 8) == v50->offset.idxRecord )
        {
          idxRecord = v50[6].offset.idxRecord;
          if ( (idxRecord & 1) != 0 )
            v53 = 0;
          else
            v53 = 0x100000;
          *(_DWORD *)(a4 + 4) = v53 | v51 | ~(idxRecord << 20) & 0x200000;
        }
        ullOffset = v50->ullOffset;
      }
      else if ( v47 == 8 && *v48 == 0x43005300440024LL )
      {
        if ( *(_DWORD *)(v25 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198784, v24, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v28, 256, v25, (_LIST_ENTRY *)0x20D00030880LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198784LL);
          NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198784LL);
        }
        v58 = *(_QWORD *)(*(unsigned __int16 *)(v25 + 20) + v25);
        *(_QWORD *)(a4 + 224) = v58;
        if ( !(_BYTE)v58 )
          *(_BYTE *)(a4 + 224) = BYTE1(v58);
      }
    }
    if ( v79[5] )
    {
      *(_DWORD *)v72 = 0;
      v49 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v72, (__int64)v79);
    }
    else
    {
      v49 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79);
    }
    i = v49;
    v25 = v79[0];
  }
  if ( *(_BYTE *)(a4 + 224) == 0xFF )
    *(_BYTE *)(a4 + 224) = 0;
  if ( *(_BYTE *)(a4 + 36) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v25 + 8) && !*(_QWORD *)(v25 + 16) )
      {
        if ( (*(_WORD *)(v25 + 12) & 0x80FF) != 0 )
          v68 = *(_QWORD *)(v25 + 64);
        else
          v68 = *(_QWORD *)(v25 + 40);
        *(_QWORD *)(a4 + 40) += v68 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v79[5] )
      {
        *(_DWORD *)v72 = 0;
        v69 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v72, (__int64)v79);
      }
      else
      {
        v69 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v79);
      }
      i = v69;
      v25 = v79[0];
    }
    if ( v79[5] && *(_BYTE *)(a4 + 36) && *(_BYTE *)(v79[6] + 8LL) && !*(_QWORD *)(v79[6] + 16LL) )
    {
      if ( (*(_WORD *)(v79[6] + 12LL) & 0x80FF) != 0 )
        v55 = *(_QWORD *)(v79[6] + 64LL);
      else
        v55 = *(_QWORD *)(v79[6] + 40LL);
      *(_QWORD *)(a4 + 40) += v55 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 312) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = a1;
  v37 = 0;
LABEL_279:
  if ( v79[2] )
  {
    CcUnpinData((PVOID)v79[2]);
    v79[2] = 0LL;
  }
  if ( v79[5] )
  {
    CcUnpinData((PVOID)v79[5]);
    v79[5] = 0LL;
  }
  if ( v79[9] )
  {
    CcUnpinData((PVOID)v79[9]);
    v79[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v37 )
  {
    *(_OWORD *)(a4 + 128) = v92;
    *(_OWORD *)(a4 + 144) = v93;
    *(_OWORD *)(a4 + 160) = v94;
    *(_QWORD *)(a4 + 176) = v88;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v8, 3221225730LL, 198901LL);
    NtfsRaiseStatusInternal(v8, -1073741566, a4 + 8, a4, 198901LL);
  }
  return v73;
}
