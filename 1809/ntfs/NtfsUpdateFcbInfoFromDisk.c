/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D754 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004E8C8 (NtfsUpdateFcbAndScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsWalkUpTree @ 0x1C00C2B80 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFillStandardInfo @ 0x1C00CCEC0 (NtfsFillStandardInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C00F7700 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsFillStandardLinkInfo @ 0x1C012022C (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014C2A8 (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01505C0 (TxfBuildNameWalkUpFunction.c)
 *     NtfsUpgradeSecurity @ 0x1C0151470 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C016C39C (NtfsInitializeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C0173AA0 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C02139DC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C021897C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0218DF0 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_i @ 0x1C003ED54 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C3760 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00C38E8 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01739D8 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int8 v8; // r14
  __int16 v9; // r12
  __int16 v10; // r13
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // r14
  __int64 v14; // rdi
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned __int8 v19; // al
  int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  char v23; // al
  bool i; // r14
  int v25; // r9d
  __int64 v26; // rdi
  __int64 v27; // rax
  char v28; // al
  __int64 v29; // r8
  __int64 v30; // rdx
  char v31; // r12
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
  size_t Size; // [rsp+38h] [rbp-170h]
  size_t Sizea; // [rsp+38h] [rbp-170h]
  char v68; // [rsp+51h] [rbp-157h]
  char v69; // [rsp+52h] [rbp-156h]
  char v70; // [rsp+53h] [rbp-155h]
  char v71; // [rsp+54h] [rbp-154h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  char v73; // [rsp+60h] [rbp-148h]
  char v74; // [rsp+61h] [rbp-147h]
  char v75; // [rsp+62h] [rbp-146h]
  __int64 v76[12]; // [rsp+70h] [rbp-138h] BYREF
  __int16 v77; // [rsp+D0h] [rbp-D8h]
  __int16 v78; // [rsp+D4h] [rbp-D4h]
  unsigned int v79; // [rsp+D8h] [rbp-D0h]
  __int64 ullOffset; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 v81; // [rsp+E8h] [rbp-C0h]
  _QWORD *v82; // [rsp+F0h] [rbp-B8h]
  _DWORD *v83; // [rsp+F8h] [rbp-B0h]
  __int128 v84; // [rsp+100h] [rbp-A8h]
  __int128 v85; // [rsp+110h] [rbp-98h]
  __int128 v86; // [rsp+120h] [rbp-88h]
  __int64 v87; // [rsp+130h] [rbp-78h]
  __int128 v88; // [rsp+138h] [rbp-70h]
  __int128 v89; // [rsp+148h] [rbp-60h]
  __int128 v90; // [rsp+158h] [rbp-50h]

  v8 = 0;
  v69 = 0;
  ullOffset = RootIndexFileReference;
  v70 = 0;
  v68 = 0;
  v71 = 0;
  v9 = 0;
  v10 = 0;
  Bcb = 0LL;
  memset(v76, 0, 0x58uLL);
  v76[10] = a5;
  v88 = *(_OWORD *)(a4 + 128);
  v84 = v88;
  v89 = *(_OWORD *)(a4 + 144);
  v85 = v89;
  v90 = *(_OWORD *)(a4 + 160);
  v86 = v90;
  v87 = *(_QWORD *)(a4 + 176);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, v11, *(_QWORD *)(a4 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197920, v12, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xBF00030520LL);
    goto LABEL_246;
  }
  v13 = v76[0];
  if ( *(_DWORD *)v76[0] != 16 )
  {
    v14 = 0x2C000304FCLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197884, v12, a4 + 8, a4, 0);
LABEL_4:
    v15 = 0LL;
LABEL_5:
    NtfsAttachRepairInfoPriv(a1, 256, v15, (_LIST_ENTRY *)v14);
    v8 = 0;
LABEL_246:
    v64 = 1;
    goto LABEL_247;
  }
  v16 = *(_DWORD *)(v76[0] + 16);
  if ( v16 != 72 && v16 != 48 )
  {
    v14 = 0xBE0003050BLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197899, v12, a4 + 8, a4, 0);
    v15 = v13;
    goto LABEL_5;
  }
  v17 = v76[0] + *(unsigned __int16 *)(v76[0] + 20);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v17;
  *(_DWORD *)(a4 + 176) = *(_DWORD *)(v17 + 32);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v17 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v17 + 16);
  *(_QWORD *)(a4 + 152) = *(_QWORD *)(v17 + 24);
  v18 = *(_DWORD *)(v17 + 40);
  if ( (v18 & 1) != 0 )
  {
    *(_DWORD *)(a4 + 16) |= 0x400u;
    v18 = *(_DWORD *)(v17 + 40);
  }
  *(_BYTE *)(a4 + 36) = (v18 >> 4) & 3;
  v19 = BYTE1(*(_DWORD *)(v17 + 40)) & 0xF;
  *(_BYTE *)(a4 + 37) = v19;
  if ( v19 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * v19 + 9504) )
    *(_BYTE *)(a4 + 37) = 0;
  if ( *(_DWORD *)(v13 + 16) >= 0x48u )
  {
    *(_DWORD *)(a4 + 264) = *(_DWORD *)(v17 + 48);
    *(_DWORD *)(a4 + 272) = *(_DWORD *)(v17 + 52);
    *(_QWORD *)(a4 + 280) = *(_QWORD *)(v17 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 280) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 192) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(a4 + 180) = 0;
  v20 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(v76[1] + 22) & 2) != 0 )
    v21 = v20 | 0x10000000;
  else
    v21 = v20 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 176) = v21;
  if ( (*(_BYTE *)(v76[1] + 22) & 8) != 0 )
    v22 = v21 | 0x20000000;
  else
    v22 = v21 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v22;
  if ( v76[5] )
  {
    LODWORD(Size) = 0;
    v23 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Size, (__int64)v76);
  }
  else
  {
    v23 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
  }
  for ( i = v23; ; i = v28 )
  {
    v25 = 33023;
    v26 = v76[0];
    if ( !i || *(_DWORD *)v76[0] > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v76[0] + 8) && !*(_QWORD *)(v76[0] + 16) )
    {
      if ( (*(_WORD *)(v76[0] + 12) & 0x80FF) != 0 )
        v27 = *(_QWORD *)(v76[0] + 64);
      else
        v27 = *(_QWORD *)(v76[0] + 40);
      *(_QWORD *)(a4 + 40) += v27 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 480LL);
    }
    if ( *(_DWORD *)v26 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v26 + 20) + v26 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v77 = ++v9;
      v78 = ++v10;
    }
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v28 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v28 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
  }
  if ( !v9 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v14 = 0xC0000305FALL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198138, 33023, a4 + 8, a4, 0);
    goto LABEL_4;
  }
  *(_WORD *)(a4 + 190) = v10;
  *(_WORD *)(a4 + 188) = v9;
  if ( !i )
    i = *(_DWORD *)v26 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 208) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      v29 = *(unsigned int *)(a4 + 272);
      if ( (_DWORD)v29 )
      {
        v30 = *(_QWORD *)(a4 + 96);
        if ( *(_QWORD *)(v30 + 104) )
        {
          *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v30, v29);
          v26 = v76[0];
          v25 = 33023;
          goto LABEL_57;
        }
      }
    }
    while ( i && *(_DWORD *)v26 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
      {
        if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
          v33 = *(_QWORD *)(v26 + 64);
        else
          v33 = *(_QWORD *)(v26 + 40);
        *(_QWORD *)(a4 + 40) += v33 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 480LL);
      }
      if ( *(_DWORD *)v26 == 80 )
      {
        NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v76);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, v81, a5, 0);
        if ( v76[2] )
        {
          if ( !Bcb )
            goto LABEL_80;
          CcUnpinData(Bcb);
        }
        else
        {
          v76[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
      }
LABEL_80:
      if ( v76[5] )
      {
        LODWORD(Sizea) = 0;
        v34 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Sizea, (__int64)v76);
      }
      else
      {
        v34 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
      }
      i = v34;
      v26 = v76[0];
      v25 = 33023;
    }
  }
LABEL_57:
  v31 = 0;
  while ( i && *(_DWORD *)v26 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v32 = *(_QWORD *)(v26 + 64);
      else
        v32 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v32 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 480LL);
    }
    if ( *(_DWORD *)v26 == 128 )
    {
      if ( *(__int16 *)(v26 + 12) < 0 && !v31 && (!*(_BYTE *)(v26 + 8) || !*(_QWORD *)(v26 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198277, 33023, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x1B100030685LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198277LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198277LL);
        }
        v73 = 1;
        v31 = 1;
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
              v37 = *(_QWORD *)(a4 + 160);
              *(_QWORD *)a6 = v37;
              *(_QWORD *)(a6 + 24) = v37;
              *(_QWORD *)(a6 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(a6 + 16) = *(_QWORD *)(v26 + 56);
              *(_BYTE *)(a6 + 33) = 0;
              *(_BYTE *)(a6 + 32) = *(_BYTE *)(v26 + 34);
              *(_WORD *)(a6 + 34) = *(_WORD *)(v26 + 12);
              v69 = 1;
            }
            if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
            {
              v38 = *(_QWORD *)(v26 + 64);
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
          v35 = *(unsigned int *)(v26 + 16);
          if ( (unsigned int)v35 > *(_DWORD *)(v26 + 4) - (unsigned int)*(unsigned __int16 *)(v26 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198308, 33023, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x29000306A4LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198308LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198308LL);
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
            *(_WORD *)(a6 + 34) = *(_WORD *)(v26 + 12);
            v69 = 1;
          }
        }
      }
    }
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v40 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v40 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
    i = v40;
    v26 = v76[0];
    v25 = 33023;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_134;
  while ( i && *(_DWORD *)v26 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v41 = *(_QWORD *)(v26 + 64);
      else
        v41 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v41 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 480LL);
    }
    if ( *(_DWORD *)v26 == 144 )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v70 = 1;
      v74 = 1;
    }
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v42 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v42 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
    i = v42;
    v26 = v76[0];
    v25 = 33023;
  }
  if ( !v70 && (a3 & 1) == 0 )
  {
    NtfsAttachCorruption_IndexAttribute(a1, 2, 198470, 0, a4 + 8, a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC100030746LL);
    v8 = v69;
    goto LABEL_246;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v26 = v76[0];
LABEL_134:
    if ( !i || *(_DWORD *)v26 > 0xC0u )
    {
      v44 = 0;
      goto LABEL_155;
    }
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v43 = *(_QWORD *)(v26 + 64);
      else
        v43 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v43 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 480LL);
    }
    if ( *(_DWORD *)v26 == 192 )
      break;
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v45 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v45 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
    i = v45;
    v25 = 33023;
  }
  NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v76);
  if ( v79 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198515, v25, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x2A00030773LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198515LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198515LL);
  }
  *(_DWORD *)(a4 + 180) = *v83;
  if ( v76[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v44 = 1;
    v68 = 1;
    v26 = v76[0];
  }
  else
  {
    v76[2] = (__int64)Bcb;
    Bcb = 0LL;
    v44 = 1;
    v68 = 1;
    v26 = v76[0];
  }
LABEL_155:
  if ( v44 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198543, v25, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2B0003078FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198543LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198543LL);
  }
  while ( i && *(_DWORD *)v26 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v46 = *(_QWORD *)(v26 + 64);
      else
        v46 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v46 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 480LL);
      v44 = v68;
    }
    if ( *(_DWORD *)v26 == 208 && !v44 )
    {
      v47 = *(unsigned __int16 *)(v26 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v47 + v26);
      v48 = *(unsigned __int16 *)(v47 + v26);
      v49 = *(_DWORD *)(v47 + v26 + 4);
      if ( v49 < v48 || (v50 = v49 - v48, v50 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v50;
    }
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v51 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v51 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
    i = v51;
    v26 = v76[0];
    v44 = v68;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  while ( i )
  {
    v52 = 2 * *(unsigned __int8 *)(v26 + 9);
    LOWORD(v81) = v52;
    WORD1(v81) = v52;
    v53 = (_QWORD *)(v26 + *(unsigned __int16 *)(v26 + 10));
    v82 = v53;
    if ( *(_DWORD *)v26 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
    {
      if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
        v54 = *(_QWORD *)(v26 + 64);
      else
        v54 = *(_QWORD *)(v26 + 40);
      *(_QWORD *)(a4 + 40) += v54 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 480LL);
    }
    if ( *(_DWORD *)v26 == 256 )
    {
      if ( v52 == 18 && !memcmp(v53, L"$TXF_DATA", 0x12uLL) )
      {
        v55 = (const CLFS_LSN *)(v26 + *(unsigned __int16 *)(v26 + 20));
        if ( *(_DWORD *)(v26 + 16) < 0x38u || v71 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198633, v25, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0xF6000307E9LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198633LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198633LL);
        }
        v56 = (_DWORD *)(a4 + 8);
        if ( v55->offset.idxRecord == *(_DWORD *)(a4 + 8) && v55[2].ullOffset
          || (v55[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v55 + 3) || !ClfsLsnNull(v55 + 4) || !ClfsLsnNull(v55 + 5))
          || (v55[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198649, v25, (__int64)v56, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0xF7000307F9LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198649LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v56, a4, 198649LL);
        }
        v71 = 1;
        v75 = 1;
        *(CLFS_LSN *)(a4 + 240) = v55[3];
        *(CLFS_LSN *)(a4 + 256) = v55[4];
        *(CLFS_LSN *)(a4 + 248) = v55[5];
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
      else if ( v52 == 8 && *v53 == *(_QWORD *)L"$DSC" )
      {
        if ( *(_DWORD *)(v26 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198733, v25, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x20D0003084DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198733LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198733LL);
        }
        v59 = *(_QWORD *)(v26 + *(unsigned __int16 *)(v26 + 20));
        *(_QWORD *)(a4 + 232) = v59;
        if ( !(_BYTE)v59 )
          *(_BYTE *)(a4 + 232) = BYTE1(v59);
      }
    }
    if ( v76[5] )
    {
      LODWORD(Sizea) = 0;
      v60 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Sizea, (__int64)v76);
    }
    else
    {
      v60 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
    }
    i = v60;
    v26 = v76[0];
  }
  if ( *(_BYTE *)(a4 + 232) == 0xFF )
    *(_BYTE *)(a4 + 232) = 0;
  if ( *(_BYTE *)(a4 + 37) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 37) && *(_BYTE *)(v26 + 8) && !*(_QWORD *)(v26 + 16) )
      {
        if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
          v61 = *(_QWORD *)(v26 + 64);
        else
          v61 = *(_QWORD *)(v26 + 40);
        *(_QWORD *)(a4 + 40) += v61 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 480LL);
      }
      if ( v76[5] )
      {
        LODWORD(Sizea) = 0;
        v62 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Sizea, (__int64)v76);
      }
      else
      {
        v62 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
      }
      i = v62;
      v26 = v76[0];
    }
    if ( v76[5] && *(_BYTE *)(a4 + 37) && *(_BYTE *)(v76[6] + 8) && !*(_QWORD *)(v76[6] + 16) )
    {
      if ( (*(_WORD *)(v76[6] + 12) & 0x80FF) != 0 )
        v63 = *(_QWORD *)(v76[6] + 64);
      else
        v63 = *(_QWORD *)(v76[6] + 40);
      *(_QWORD *)(a4 + 40) += v63 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 480LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 312) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = v69;
  v64 = 0;
LABEL_247:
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
  if ( v64 )
  {
    *(_OWORD *)(a4 + 128) = v88;
    *(_OWORD *)(a4 + 144) = v89;
    *(_OWORD *)(a4 + 160) = v90;
    *(_QWORD *)(a4 + 176) = v87;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198850LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198850LL);
  }
  return v8;
}
