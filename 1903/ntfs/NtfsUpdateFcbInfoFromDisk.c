/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004DC64 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004EE18 (NtfsUpdateFcbAndScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C00D25C8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C00D2CC0 (TxfBuildNameWalkUpFunction.c)
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D730C (NtfsTryOpenFcb.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C01063D0 (NtfsWalkUpTree.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x1C010EBB8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFillStandardInfo @ 0x1C013A370 (NtfsFillStandardInfo.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013D00C (TxfCreateAndAcquireFcb.c)
 *     NtfsFillStandardLinkInfo @ 0x1C013D474 (NtfsFillStandardLinkInfo.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsUpgradeSecurity @ 0x1C0164B24 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurity @ 0x1C01743B8 (NtfsInitializeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C0179C94 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C01FC40C (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C021A728 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C02203D4 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02252CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225770 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_i @ 0x1C0040B7C (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0107130 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C01072C0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C017A0B0 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int8 v9; // di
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
  char v20; // al
  __int64 v21; // rdx
  bool i; // si
  __int64 v23; // r9
  __int64 v24; // rdi
  char v25; // al
  __int64 v26; // r14
  char v27; // r15
  __int64 v28; // rdx
  __int64 v29; // rax
  char v30; // al
  char v31; // r15
  char v32; // al
  char v33; // r14
  char v34; // r12
  char v35; // si
  __int64 v36; // rcx
  unsigned int v37; // edx
  unsigned int v38; // eax
  unsigned int v39; // eax
  char v40; // al
  char v41; // al
  __int64 v42; // rax
  __int16 v43; // r14
  _QWORD *v44; // r15
  char v45; // al
  __int64 v46; // rax
  __int64 v47; // rcx
  const CLFS_LSN *v48; // rsi
  int v49; // edx
  CLFS_RECORD_INDEX idxRecord; // eax
  int v51; // ecx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  char v55; // cl
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // r9
  __int64 v59; // r8
  char v60; // al
  __int64 v61; // rax
  __int64 v62; // rdi
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  char v67; // al
  size_t Size; // [rsp+38h] [rbp-160h]
  size_t Sizea; // [rsp+38h] [rbp-160h]
  char v71; // [rsp+51h] [rbp-147h]
  PVOID Bcb; // [rsp+58h] [rbp-140h] BYREF
  char v73; // [rsp+60h] [rbp-138h]
  char v74; // [rsp+61h] [rbp-137h]
  char v75; // [rsp+62h] [rbp-136h]
  __int64 v76[12]; // [rsp+70h] [rbp-128h] BYREF
  __int16 v77; // [rsp+D0h] [rbp-C8h]
  __int16 v78; // [rsp+D4h] [rbp-C4h]
  unsigned int v79; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 ullOffset; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v81; // [rsp+E8h] [rbp-B0h] BYREF
  _DWORD *v82; // [rsp+F0h] [rbp-A8h] BYREF
  __int16 v83; // [rsp+F8h] [rbp-A0h]
  __int16 v84; // [rsp+FAh] [rbp-9Eh]
  _QWORD *v85; // [rsp+100h] [rbp-98h]
  _BYTE v86[56]; // [rsp+108h] [rbp-90h] BYREF
  __int128 v87; // [rsp+140h] [rbp-58h]
  __int128 v88; // [rsp+150h] [rbp-48h]
  __int128 v89; // [rsp+160h] [rbp-38h]

  v9 = 0;
  v71 = 0;
  ullOffset = RootIndexFileReference;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  memset(v86, 0, sizeof(v86));
  memset(v76, 0, 0x50uLL);
  v76[10] = a5;
  v87 = *(_OWORD *)(a4 + 128);
  *(_OWORD *)v86 = v87;
  v88 = *(_OWORD *)(a4 + 144);
  *(_OWORD *)&v86[16] = v88;
  v89 = *(_OWORD *)(a4 + 160);
  *(_OWORD *)&v86[32] = v89;
  *(_QWORD *)&v86[48] = *(_QWORD *)(a4 + 176);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, v12, *(_QWORD *)(a4 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197954, v13, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xBF00030542LL);
    goto LABEL_276;
  }
  v14 = v76[0];
  if ( *(_DWORD *)v76[0] != 16 )
  {
    v62 = 0x2C0003051ELL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197918, v13, a4 + 8, a4, 0);
LABEL_203:
    v58 = v62;
    v59 = 0LL;
    goto LABEL_170;
  }
  v15 = *(_DWORD *)(v76[0] + 16);
  if ( v15 != 72 && v15 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197933, v13, a4 + 8, a4, 0);
    v58 = 0xBE0003052DLL;
    v59 = v14;
LABEL_170:
    NtfsAttachRepairInfoPriv(a1, 256, v59, (_LIST_ENTRY *)v58);
    v9 = 0;
LABEL_276:
    v35 = 1;
    goto LABEL_277;
  }
  v16 = v76[0] + *(unsigned __int16 *)(v76[0] + 20);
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
    if ( (v17 & 0xF00) != 0 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * (BYTE1(v17) & 0xF) + 9720) )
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
  if ( (*(_BYTE *)(v76[1] + 22) & 2) != 0 )
    *(_DWORD *)(a4 + 176) |= 0x10000000u;
  else
    *(_DWORD *)(a4 + 176) &= ~0x10000000u;
  v18 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(v76[1] + 22) & 8) != 0 )
    v19 = v18 | 0x20000000;
  else
    v19 = v18 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v19;
  if ( v76[5] )
  {
    LODWORD(Size) = 0;
    v20 = NtfsLookupExternalAttribute(a1, a4, 48, 0LL, 0, 0LL, Size, (__int64)v76);
  }
  else
  {
    v20 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
  }
  for ( i = v20; ; i = v25 )
  {
    v23 = 33023LL;
    v24 = v76[0];
    if ( !i || *(_DWORD *)v76[0] > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v76[0] + 8) && !*(_QWORD *)(v76[0] + 16) )
    {
      if ( (*(_WORD *)(v76[0] + 12) & 0x80FF) != 0 )
        v52 = *(_QWORD *)(v76[0] + 64);
      else
        v52 = *(_QWORD *)(v76[0] + 40);
      *(_QWORD *)(a4 + 40) += v52 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v24 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v24 + 20) + v24 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v77 = ++v10;
      v78 = ++v11;
    }
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v25 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v25 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
  }
  if ( !v10 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v62 = 0xC000030614LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198164, 33023, a4 + 8, a4, 0);
    goto LABEL_203;
  }
  *(_WORD *)(a4 + 190) = v11;
  *(_WORD *)(a4 + 188) = v10;
  if ( !i )
    i = *(_DWORD *)v24 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 208) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a4 + 272) )
      {
        v21 = *(_QWORD *)(a4 + 96);
        if ( *(_QWORD *)(v21 + 104) )
        {
          *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1);
          v24 = v76[0];
          v23 = 33023LL;
          goto LABEL_36;
        }
      }
    }
    while ( i && *(_DWORD *)v24 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v24 + 8) && !*(_QWORD *)(v24 + 16) )
      {
        if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
          v63 = *(_QWORD *)(v24 + 64);
        else
          v63 = *(_QWORD *)(v24 + 40);
        *(_QWORD *)(a4 + 40) += v63 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v24 == 80 )
      {
        NtfsMapAttributeValue(a1, a4, (unsigned int)&v81, (unsigned int)&a5, (__int64)&Bcb, (__int64)v76);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, v81, a5, 0);
        if ( !v76[2] )
        {
          v76[2] = (__int64)Bcb;
LABEL_179:
          Bcb = 0LL;
          goto LABEL_180;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          goto LABEL_179;
        }
      }
LABEL_180:
      if ( v76[5] )
      {
        LODWORD(Sizea) = 0;
        v60 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v76);
      }
      else
      {
        v60 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
      }
      i = v60;
      v24 = v76[0];
      v23 = 33023LL;
    }
  }
LABEL_36:
  v26 = a6;
  v27 = 0;
  while ( i && *(_DWORD *)v24 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v24 + 8) && !*(_QWORD *)(v24 + 16) )
    {
      v55 = *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
        v56 = *(__int64 *)(v24 + 64) >> v55;
      else
        v56 = *(__int64 *)(v24 + 40) >> v55;
      *(_QWORD *)(a4 + 40) += v56;
    }
    if ( *(_DWORD *)v24 == 128 )
    {
      if ( *(__int16 *)(v24 + 12) < 0 && !v27 && (!*(_BYTE *)(v24 + 8) || !*(_QWORD *)(v24 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198303, 33023, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0x1B10003069FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198303LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198303LL);
        }
        v27 = 1;
        v73 = 1;
      }
      if ( !*(_BYTE *)(v24 + 9) )
      {
        if ( *(_BYTE *)(v24 + 8) )
        {
          if ( !*(_QWORD *)(v24 + 16) )
          {
            *(_QWORD *)(a4 + 160) = *(_QWORD *)(v24 + 40);
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v24 + 48);
            if ( v26 )
            {
              v42 = *(_QWORD *)(a4 + 160);
              *(_QWORD *)v26 = v42;
              *(_QWORD *)(v26 + 24) = v42;
              *(_QWORD *)(v26 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(v26 + 16) = *(_QWORD *)(v24 + 56);
              *(_BYTE *)(v26 + 33) = 0;
              *(_BYTE *)(v26 + 32) = *(_BYTE *)(v24 + 34);
              *(_WORD *)(v26 + 34) = *(_WORD *)(v24 + 12);
              v71 = 1;
            }
            if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
            {
              v46 = *(_QWORD *)(v24 + 64);
              *(_QWORD *)(a4 + 160) = v46;
              if ( v26 )
              {
                *(_QWORD *)(v26 + 24) = v46;
                if ( v46 < 0 )
                {
                  *(_QWORD *)(v26 + 24) = 0LL;
                }
                else
                {
                  v47 = *(_QWORD *)(a4 + 160);
                  if ( v46 > v47 )
                    *(_QWORD *)(v26 + 24) = v47;
                }
              }
            }
          }
        }
        else
        {
          v28 = *(unsigned int *)(v24 + 16);
          if ( (unsigned int)v28 > *(_DWORD *)(v24 + 4) - (unsigned int)*(unsigned __int16 *)(v24 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198334, 33023, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0x29000306BELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198334LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198334LL);
          }
          *(_QWORD *)(a4 + 160) = v28;
          *(_QWORD *)(a4 + 168) = v28;
          *(_DWORD *)(a4 + 160) = (*(_DWORD *)(a4 + 160) + 7) & 0xFFFFFFF8;
          if ( v26 )
          {
            v29 = *(_QWORD *)(a4 + 160);
            *(_QWORD *)v26 = v29;
            *(_QWORD *)(v26 + 24) = v29;
            *(_QWORD *)(v26 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(v26 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(v26 + 32) = 256;
            *(_WORD *)(v26 + 34) = *(_WORD *)(v24 + 12);
            v71 = 1;
          }
        }
      }
    }
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v30 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v30 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
    i = v30;
    v24 = v76[0];
    v23 = 33023LL;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) != 0 )
  {
    v31 = 0;
    while ( i && *(_DWORD *)v24 <= 0x90u )
    {
      if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v24 + 8) && !*(_QWORD *)(v24 + 16) )
      {
        if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
          v54 = *(_QWORD *)(v24 + 64);
        else
          v54 = *(_QWORD *)(v24 + 40);
        *(_QWORD *)(a4 + 40) += v54 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v24 == 144 )
      {
        if ( (*(_WORD *)(v24 + 12) & 0x4000) != 0 )
          *(_DWORD *)(a4 + 4) |= 0x2000u;
        v31 = 1;
        v74 = 1;
      }
      if ( v76[5] )
      {
        LODWORD(Sizea) = 0;
        v32 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v76);
      }
      else
      {
        v32 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
      }
      i = v32;
      v24 = v76[0];
      v23 = 33023LL;
    }
    if ( v31 || (a3 & 1) != 0 )
    {
      *(_QWORD *)(a4 + 160) = 0LL;
      *(_QWORD *)(a4 + 168) = 0LL;
      v24 = v76[0];
      goto LABEL_64;
    }
    NtfsAttachCorruption_IndexAttribute(a1, v21, 198496, 0, a4 + 8, a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC100030760LL);
    v9 = v71;
    goto LABEL_276;
  }
  while ( 1 )
  {
LABEL_64:
    if ( !i || *(_DWORD *)v24 > 0xC0u )
    {
      v33 = 0;
      goto LABEL_66;
    }
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v24 + 8) && !*(_QWORD *)(v24 + 16) )
    {
      if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
        v61 = *(_QWORD *)(v24 + 64);
      else
        v61 = *(_QWORD *)(v24 + 40);
      *(_QWORD *)(a4 + 40) += v61 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v24 == 192 )
      break;
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v41 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v41 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
    i = v41;
    v24 = v76[0];
    v23 = 33023LL;
  }
  NtfsMapAttributeValue(a1, a4, (unsigned int)&v82, (unsigned int)&v79, (__int64)&Bcb, (__int64)v76);
  if ( v79 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198541, v23, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0x2A0003078DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198541LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198541LL);
  }
  *(_DWORD *)(a4 + 180) = *v82;
  if ( !v76[2] )
  {
    v76[2] = (__int64)Bcb;
LABEL_115:
    Bcb = 0LL;
    goto LABEL_116;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_115;
  }
LABEL_116:
  v33 = 1;
  v24 = v76[0];
LABEL_66:
  if ( v33 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198569, v23, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2B000307A9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198569LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198569LL);
  }
  while ( i && *(_DWORD *)v24 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v24 + 8) && !*(_QWORD *)(v24 + 16) )
    {
      if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
        v64 = *(_QWORD *)(v24 + 64);
      else
        v64 = *(_QWORD *)(v24 + 40);
      *(_QWORD *)(a4 + 40) += v64 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v24 == 208 && !v33 )
    {
      v36 = *(unsigned __int16 *)(v24 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v36 + v24);
      v37 = *(unsigned __int16 *)(v36 + v24);
      v38 = *(_DWORD *)(v36 + v24 + 4);
      if ( v38 < v37 || (v39 = v38 - v37, v39 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v39;
    }
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v40 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v40 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
    i = v40;
    v24 = v76[0];
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v34 = 0;
  while ( i )
  {
    v43 = 2 * *(unsigned __int8 *)(v24 + 9);
    v83 = v43;
    v84 = v43;
    v44 = (_QWORD *)(v24 + *(unsigned __int16 *)(v24 + 10));
    v85 = v44;
    if ( *(_DWORD *)v24 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v24 + 8) && !*(_QWORD *)(v24 + 16) )
    {
      if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
        v65 = *(_QWORD *)(v24 + 64);
      else
        v65 = *(_QWORD *)(v24 + 40);
      *(_QWORD *)(a4 + 40) += v65 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v24 == 256 )
    {
      if ( v43 == 18 && !memcmp(v44, L"$TXF_DATA", 0x12uLL) )
      {
        v48 = (const CLFS_LSN *)(v24 + *(unsigned __int16 *)(v24 + 20));
        if ( *(_DWORD *)(v24 + 16) < 0x38u || v34 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198659, v23, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0xF600030803LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198659LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198659LL);
        }
        if ( v48->offset.idxRecord == *(_DWORD *)(a4 + 8) && v48[2].ullOffset
          || (v48[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v48 + 3) || !ClfsLsnNull(v48 + 4) || !ClfsLsnNull(v48 + 5))
          || (v48[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198675, v23, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0xF700030813LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198675LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198675LL);
        }
        v34 = 1;
        v75 = 1;
        *(CLFS_LSN *)(a4 + 232) = v48[3];
        *(CLFS_LSN *)(a4 + 248) = v48[4];
        *(CLFS_LSN *)(a4 + 240) = v48[5];
        v49 = *(_DWORD *)(a4 + 4);
        if ( (v49 & 0x20000) == 0 && (v48[1].offset.idxRecord & 1) != 0 )
        {
          *(CLFS_LSN *)(a4 + 304) = v48[2];
          v49 |= 0x40000u;
          *(_DWORD *)(a4 + 4) = v49;
        }
        if ( (v49 & 0x40000) != 0 || *(_DWORD *)(a4 + 8) == v48->offset.idxRecord )
        {
          idxRecord = v48[6].offset.idxRecord;
          if ( (idxRecord & 1) != 0 )
            v51 = 0;
          else
            v51 = 0x100000;
          *(_DWORD *)(a4 + 4) = v51 | v49 | ~(idxRecord << 20) & 0x200000;
        }
        ullOffset = v48->ullOffset;
      }
      else if ( v43 == 8 && *v44 == *(_QWORD *)L"$DSC" )
      {
        if ( *(_DWORD *)(v24 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198759, v23, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0x20D00030867LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198759LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198759LL);
        }
        v57 = *(_QWORD *)(v24 + *(unsigned __int16 *)(v24 + 20));
        *(_QWORD *)(a4 + 224) = v57;
        if ( !(_BYTE)v57 )
          *(_BYTE *)(a4 + 224) = BYTE1(v57);
      }
    }
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v45 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v45 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
    i = v45;
    v24 = v76[0];
  }
  if ( *(_BYTE *)(a4 + 224) == 0xFF )
    *(_BYTE *)(a4 + 224) = 0;
  if ( *(_BYTE *)(a4 + 36) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v24 + 8) && !*(_QWORD *)(v24 + 16) )
      {
        if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
          v66 = *(_QWORD *)(v24 + 64);
        else
          v66 = *(_QWORD *)(v24 + 40);
        *(_QWORD *)(a4 + 40) += v66 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v76[5] )
      {
        LODWORD(Sizea) = 0;
        v67 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v76);
      }
      else
      {
        v67 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
      }
      i = v67;
      v24 = v76[0];
    }
    if ( v76[5] && *(_BYTE *)(a4 + 36) && *(_BYTE *)(v76[6] + 8) && !*(_QWORD *)(v76[6] + 16) )
    {
      if ( (*(_WORD *)(v76[6] + 12) & 0x80FF) != 0 )
        v53 = *(_QWORD *)(v76[6] + 64);
      else
        v53 = *(_QWORD *)(v76[6] + 40);
      *(_QWORD *)(a4 + 40) += v53 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 312) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL, v23);
  *(_DWORD *)(a4 + 4) |= 8u;
  v9 = v71;
  v35 = 0;
LABEL_277:
  if ( v76[2] )
  {
    CcUnpinData((PVOID)v76[2]);
    v76[2] = 0LL;
  }
  if ( v76[5] )
  {
    CcUnpinData((PVOID)v76[5]);
    v76[5] = 0LL;
  }
  if ( v76[9] )
  {
    CcUnpinData((PVOID)v76[9]);
    v76[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v35 )
  {
    *(_OWORD *)(a4 + 128) = v87;
    *(_OWORD *)(a4 + 144) = v88;
    *(_OWORD *)(a4 + 160) = v89;
    *(_QWORD *)(a4 + 176) = *(_QWORD *)&v86[48];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198876LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198876LL);
  }
  return v9;
}
