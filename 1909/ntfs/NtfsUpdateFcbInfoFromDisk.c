/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D6A4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004E858 (NtfsUpdateFcbAndScb.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C010F0B0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01101D8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0112504 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C0121710 (NtfsOpenSubdirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFillStandardInfo @ 0x1C01385F0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C013FA78 (NtfsFillStandardLinkInfo.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsUpgradeSecurity @ 0x1C0165D54 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurity @ 0x1C016D920 (NtfsInitializeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C017AFC4 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C01FBC98 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C021FC64 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C0224B5C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_i @ 0x1C00405B8 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00E1FE0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E2170 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C017B3E0 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int8 v9; // r14
  __int16 v10; // r15
  __int16 v11; // r12
  __int64 v12; // r8
  int v13; // r9d
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // edx
  unsigned int v21; // edx
  char v22; // al
  __int64 v23; // rdx
  bool i; // r14
  int v25; // r9d
  __int64 v26; // rdi
  __int64 v27; // rax
  char v28; // al
  __int64 v29; // r8
  char v30; // r12
  __int64 v31; // rax
  __int64 v32; // rax
  char v33; // al
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  char v39; // al
  __int64 v40; // rax
  char v41; // al
  __int64 v42; // rax
  char v43; // cl
  char v44; // al
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // edx
  unsigned int v48; // eax
  unsigned int v49; // eax
  char v50; // al
  __int16 v51; // r15
  _QWORD *v52; // r12
  __int64 v53; // rax
  const CLFS_LSN *v54; // r14
  _DWORD *v55; // r15
  int v56; // ecx
  int v57; // edx
  __int64 v58; // rax
  char v59; // al
  __int64 v60; // rax
  char v61; // al
  __int64 v62; // rax
  char v63; // di
  size_t Size; // [rsp+38h] [rbp-160h]
  size_t Sizea; // [rsp+38h] [rbp-160h]
  char v67; // [rsp+51h] [rbp-147h]
  char v68; // [rsp+52h] [rbp-146h]
  char v69; // [rsp+53h] [rbp-145h]
  char v70; // [rsp+54h] [rbp-144h]
  PVOID Bcb; // [rsp+58h] [rbp-140h] BYREF
  char v72; // [rsp+60h] [rbp-138h]
  char v73; // [rsp+61h] [rbp-137h]
  char v74; // [rsp+62h] [rbp-136h]
  __int64 v75[12]; // [rsp+70h] [rbp-128h] BYREF
  __int16 v76; // [rsp+D0h] [rbp-C8h]
  __int16 v77; // [rsp+D4h] [rbp-C4h]
  unsigned int v78; // [rsp+D8h] [rbp-C0h]
  __int64 ullOffset; // [rsp+E0h] [rbp-B8h] BYREF
  __int128 v80; // [rsp+E8h] [rbp-B0h]
  __int128 v81; // [rsp+F8h] [rbp-A0h]
  __int128 v82; // [rsp+108h] [rbp-90h]
  __int64 v83; // [rsp+118h] [rbp-80h]
  __int64 v84; // [rsp+120h] [rbp-78h]
  _DWORD *v85; // [rsp+128h] [rbp-70h]
  __int16 v86; // [rsp+130h] [rbp-68h]
  __int16 v87; // [rsp+132h] [rbp-66h]
  _QWORD *v88; // [rsp+138h] [rbp-60h]
  __int128 v89; // [rsp+140h] [rbp-58h]
  __int128 v90; // [rsp+150h] [rbp-48h]
  __int128 v91; // [rsp+160h] [rbp-38h]

  v9 = 0;
  v68 = 0;
  ullOffset = RootIndexFileReference;
  v69 = 0;
  v67 = 0;
  v70 = 0;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  v80 = 0uLL;
  v81 = 0uLL;
  v82 = 0uLL;
  v83 = 0LL;
  memset(v75, 0, 0x50uLL);
  v75[10] = a5;
  v89 = *(_OWORD *)(a4 + 128);
  v80 = v89;
  v90 = *(_OWORD *)(a4 + 144);
  v81 = v90;
  v91 = *(_OWORD *)(a4 + 160);
  v82 = v91;
  v83 = *(_QWORD *)(a4 + 176);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, v12, *(_QWORD *)(a4 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197954, v13, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xBF00030542LL);
    goto LABEL_246;
  }
  v14 = v75[0];
  if ( *(_DWORD *)v75[0] != 16 )
  {
    v15 = 0x2C0003051ELL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197918, v13, a4 + 8, a4, 0);
LABEL_4:
    v16 = 0LL;
LABEL_5:
    NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)v15);
    v9 = 0;
LABEL_246:
    v63 = 1;
    goto LABEL_247;
  }
  v17 = *(_DWORD *)(v75[0] + 16);
  if ( v17 != 72 && v17 != 48 )
  {
    v15 = 0xBE0003052DLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197933, v13, a4 + 8, a4, 0);
    v16 = v14;
    goto LABEL_5;
  }
  v18 = v75[0] + *(unsigned __int16 *)(v75[0] + 20);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v18;
  *(_DWORD *)(a4 + 176) = *(_DWORD *)(v18 + 32);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v18 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v18 + 16);
  *(_QWORD *)(a4 + 152) = *(_QWORD *)(v18 + 24);
  v19 = *(_DWORD *)(v18 + 40);
  if ( (v19 & 1) != 0 )
  {
    *(_DWORD *)(a4 + 16) |= 0x400u;
    v19 = *(_DWORD *)(v18 + 40);
  }
  *(_BYTE *)(a4 + 36) = BYTE1(v19) & 0xF;
  if ( (v19 & 0xF00) != 0 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * (BYTE1(v19) & 0xF) + 9720) )
    *(_BYTE *)(a4 + 36) = 0;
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
  if ( (*(_BYTE *)(v75[1] + 22) & 2) != 0 )
    *(_DWORD *)(a4 + 176) |= 0x10000000u;
  else
    *(_DWORD *)(a4 + 176) &= ~0x10000000u;
  v20 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(v75[1] + 22) & 8) != 0 )
    v21 = v20 | 0x20000000;
  else
    v21 = v20 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v21;
  if ( v75[5] )
  {
    LODWORD(Size) = 0;
    v22 = NtfsLookupExternalAttribute(a1, a4, 48, 0LL, 0, 0LL, Size, (__int64)v75);
  }
  else
  {
    v22 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
  }
  for ( i = v22; ; i = v28 )
  {
    v25 = 33023;
    v26 = v75[0];
    if ( !i || *(_DWORD *)v75[0] > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v75[0] + 8) && !*(_QWORD *)(v75[0] + 16) )
    {
      if ( (*(_WORD *)(v75[0] + 12) & 0x80FF) != 0 )
        v27 = *(_QWORD *)(v75[0] + 64);
      else
        v27 = *(_QWORD *)(v75[0] + 40);
      *(_QWORD *)(a4 + 40) += v27 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v26 + 20) + v26 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v76 = ++v10;
      v77 = ++v11;
    }
    if ( v75[5] )
    {
      LODWORD(Sizea) = 0;
      v28 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v75);
    }
    else
    {
      v28 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
    }
  }
  if ( !v10 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v15 = 0xC00003061BLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198171, 33023, a4 + 8, a4, 0);
    goto LABEL_4;
  }
  *(_WORD *)(a4 + 190) = v11;
  *(_WORD *)(a4 + 188) = v10;
  if ( !i )
    i = *(_DWORD *)v26 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 208) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      v29 = *(unsigned int *)(a4 + 272);
      if ( (_DWORD)v29 )
      {
        v23 = *(_QWORD *)(a4 + 96);
        if ( *(_QWORD *)(v23 + 104) )
        {
          *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v23, v29);
          v26 = v75[0];
          v25 = 33023;
          goto LABEL_57;
        }
      }
    }
    while ( i && *(_DWORD *)v26 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
      {
        if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
          v32 = *(_QWORD *)(v26 + 64);
        else
          v32 = *(_QWORD *)(v26 + 40);
        *(_QWORD *)(a4 + 40) += v32 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v26 == 80 )
      {
        NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v75);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, v84, a5, 0);
        if ( v75[2] )
        {
          if ( !Bcb )
            goto LABEL_80;
          CcUnpinData(Bcb);
        }
        else
        {
          v75[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
      }
LABEL_80:
      if ( v75[5] )
      {
        LODWORD(Sizea) = 0;
        v33 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v75);
      }
      else
      {
        v33 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
      }
      i = v33;
      v26 = v75[0];
      v25 = 33023;
    }
  }
LABEL_57:
  v30 = 0;
  while ( i && *(_DWORD *)v26 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v31 = *(_QWORD *)(v26 + 64);
      else
        v31 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v31 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 128 )
    {
      if ( *(__int16 *)(v26 + 12) < 0 && !v30 && (!*(_BYTE *)(v26 + 8) || !*(_QWORD *)(v26 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198310, 33023, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x1B1000306A6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198310LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198310LL);
        }
        v72 = 1;
        v30 = 1;
      }
      if ( !*(_BYTE *)(v26 + 9) )
      {
        if ( *(_BYTE *)(v26 + 8) )
        {
          if ( !*(_QWORD *)(v26 + 16) )
          {
            *(_QWORD *)(a4 + 160) = *(_QWORD *)(v26 + 40);
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v26 + 48);
            if ( a6 )
            {
              v36 = *(_QWORD *)(a4 + 160);
              *(_QWORD *)a6 = v36;
              *(_QWORD *)(a6 + 24) = v36;
              *(_QWORD *)(a6 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(a6 + 16) = *(_QWORD *)(v26 + 56);
              *(_BYTE *)(a6 + 33) = 0;
              *(_BYTE *)(a6 + 32) = *(_BYTE *)(v26 + 34);
              *(_WORD *)(a6 + 34) = *(_WORD *)(v26 + 12);
              v68 = 1;
            }
            if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
            {
              v37 = *(_QWORD *)(v26 + 64);
              *(_QWORD *)(a4 + 160) = v37;
              if ( a6 )
              {
                *(_QWORD *)(a6 + 24) = v37;
                if ( v37 >= 0 )
                {
                  v38 = *(_QWORD *)(a4 + 160);
                  if ( v37 > v38 )
                    *(_QWORD *)(a6 + 24) = v38;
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
          v34 = *(unsigned int *)(v26 + 16);
          if ( (unsigned int)v34 > *(_DWORD *)(v26 + 4) - (unsigned int)*(unsigned __int16 *)(v26 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198341, 33023, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x29000306C5LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198341LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198341LL);
          }
          *(_QWORD *)(a4 + 160) = v34;
          *(_QWORD *)(a4 + 168) = v34;
          *(_DWORD *)(a4 + 160) = (*(_DWORD *)(a4 + 160) + 7) & 0xFFFFFFF8;
          if ( a6 )
          {
            v35 = *(_QWORD *)(a4 + 160);
            *(_QWORD *)a6 = v35;
            *(_QWORD *)(a6 + 24) = v35;
            *(_QWORD *)(a6 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(a6 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(a6 + 32) = 256;
            *(_WORD *)(a6 + 34) = *(_WORD *)(v26 + 12);
            v68 = 1;
          }
        }
      }
    }
    if ( v75[5] )
    {
      LODWORD(Sizea) = 0;
      v39 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v75);
    }
    else
    {
      v39 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
    }
    i = v39;
    v26 = v75[0];
    v25 = 33023;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_134;
  while ( i && *(_DWORD *)v26 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v40 = *(_QWORD *)(v26 + 64);
      else
        v40 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v40 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 144 )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v69 = 1;
      v73 = 1;
    }
    if ( v75[5] )
    {
      LODWORD(Sizea) = 0;
      v41 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v75);
    }
    else
    {
      v41 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
    }
    i = v41;
    v26 = v75[0];
    v25 = 33023;
  }
  if ( !v69 && (a3 & 1) == 0 )
  {
    NtfsAttachCorruption_IndexAttribute(a1, v23, 198503, 0, a4 + 8, a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC100030767LL);
    v9 = v68;
    goto LABEL_246;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v26 = v75[0];
LABEL_134:
    if ( !i || *(_DWORD *)v26 > 0xC0u )
    {
      v43 = 0;
      goto LABEL_155;
    }
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v42 = *(_QWORD *)(v26 + 64);
      else
        v42 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v42 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 192 )
      break;
    if ( v75[5] )
    {
      LODWORD(Sizea) = 0;
      v44 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v75);
    }
    else
    {
      v44 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
    }
    i = v44;
    v25 = 33023;
  }
  NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v75);
  if ( v78 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198548, v25, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x2A00030794LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198548LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198548LL);
  }
  *(_DWORD *)(a4 + 180) = *v85;
  if ( v75[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v43 = 1;
    v67 = 1;
    v26 = v75[0];
  }
  else
  {
    v75[2] = (__int64)Bcb;
    Bcb = 0LL;
    v43 = 1;
    v67 = 1;
    v26 = v75[0];
  }
LABEL_155:
  if ( v43 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198576, v25, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2B000307B0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198576LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198576LL);
  }
  while ( i && *(_DWORD *)v26 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v45 = *(_QWORD *)(v26 + 64);
      else
        v45 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v45 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      v43 = v67;
    }
    if ( *(_DWORD *)v26 == 208 && !v43 )
    {
      v46 = *(unsigned __int16 *)(v26 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v46 + v26);
      v47 = *(unsigned __int16 *)(v46 + v26);
      v48 = *(_DWORD *)(v46 + v26 + 4);
      if ( v48 < v47 || (v49 = v48 - v47, v49 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v49;
    }
    if ( v75[5] )
    {
      LODWORD(Sizea) = 0;
      v50 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v75);
    }
    else
    {
      v50 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
    }
    i = v50;
    v26 = v75[0];
    v43 = v67;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  while ( i )
  {
    v51 = 2 * *(unsigned __int8 *)(v26 + 9);
    v86 = v51;
    v87 = v51;
    v52 = (_QWORD *)(v26 + *(unsigned __int16 *)(v26 + 10));
    v88 = v52;
    if ( *(_DWORD *)v26 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v53 = *(_QWORD *)(v26 + 64);
      else
        v53 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v53 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v26 == 256 )
    {
      if ( v51 == 18 && !memcmp(v52, L"$TXF_DATA", 0x12uLL) )
      {
        v54 = (const CLFS_LSN *)(v26 + *(unsigned __int16 *)(v26 + 20));
        if ( *(_DWORD *)(v26 + 16) < 0x38u || v70 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198666, v25, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0xF60003080ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198666LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198666LL);
        }
        v55 = (_DWORD *)(a4 + 8);
        if ( v54->offset.idxRecord == *(_DWORD *)(a4 + 8) && v54[2].ullOffset
          || (v54[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v54 + 3) || !ClfsLsnNull(v54 + 4) || !ClfsLsnNull(v54 + 5))
          || (v54[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198682, v25, (__int64)v55, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0xF70003081ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198682LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v55, a4, 198682LL);
        }
        v70 = 1;
        v74 = 1;
        *(CLFS_LSN *)(a4 + 232) = v54[3];
        *(CLFS_LSN *)(a4 + 248) = v54[4];
        *(CLFS_LSN *)(a4 + 240) = v54[5];
        if ( (v54[1].offset.idxRecord & 1) != 0 )
        {
          v56 = *(_DWORD *)(a4 + 4);
          if ( (v56 & 0x20000) == 0 )
          {
            *(CLFS_LSN *)(a4 + 304) = v54[2];
            *(_DWORD *)(a4 + 4) = v56 | 0x40000;
          }
        }
        v57 = *(_DWORD *)(a4 + 4);
        if ( (v57 & 0x40000) != 0 || *v55 == v54->offset.idxRecord )
          *(_DWORD *)(a4 + 4) = v57 | (((v54[6].offset.idxRecord & 1) == 0) << 20) | ~(v54[6].offset.idxRecord << 20) & 0x200000;
        ullOffset = v54->ullOffset;
      }
      else if ( v51 == 8 && *v52 == *(_QWORD *)L"$DSC" )
      {
        if ( *(_DWORD *)(v26 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198766, v25, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x20D0003086ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198766LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198766LL);
        }
        v58 = *(_QWORD *)(v26 + *(unsigned __int16 *)(v26 + 20));
        *(_QWORD *)(a4 + 224) = v58;
        if ( !(_BYTE)v58 )
          *(_BYTE *)(a4 + 224) = BYTE1(v58);
      }
    }
    if ( v75[5] )
    {
      LODWORD(Sizea) = 0;
      v59 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v75);
    }
    else
    {
      v59 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
    }
    i = v59;
    v26 = v75[0];
  }
  if ( *(_BYTE *)(a4 + 224) == 0xFF )
    *(_BYTE *)(a4 + 224) = 0;
  if ( *(_BYTE *)(a4 + 36) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 36) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
      {
        if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
          v60 = *(_QWORD *)(v26 + 64);
        else
          v60 = *(_QWORD *)(v26 + 40);
        *(_QWORD *)(a4 + 40) += v60 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v75[5] )
      {
        LODWORD(Sizea) = 0;
        v61 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v75);
      }
      else
      {
        v61 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
      }
      i = v61;
      v26 = v75[0];
    }
    if ( v75[5] && *(_BYTE *)(a4 + 36) && *(_BYTE *)(v75[6] + 8) && !*(_QWORD *)(v75[6] + 16) )
    {
      if ( (*(_WORD *)(v75[6] + 12) & 0x80FF) != 0 )
        v62 = *(_QWORD *)(v75[6] + 64);
      else
        v62 = *(_QWORD *)(v75[6] + 40);
      *(_QWORD *)(a4 + 40) += v62 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 312) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v9 = v68;
  v63 = 0;
LABEL_247:
  if ( v75[2] )
  {
    CcUnpinData((PVOID)v75[2]);
    v75[2] = 0LL;
  }
  if ( v75[5] )
  {
    CcUnpinData((PVOID)v75[5]);
    v75[5] = 0LL;
  }
  if ( v75[9] )
  {
    CcUnpinData((PVOID)v75[9]);
    v75[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v63 )
  {
    *(_OWORD *)(a4 + 128) = v89;
    *(_OWORD *)(a4 + 144) = v90;
    *(_OWORD *)(a4 + 160) = v91;
    *(_QWORD *)(a4 + 176) = v83;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198883LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198883LL);
  }
  return v9;
}
