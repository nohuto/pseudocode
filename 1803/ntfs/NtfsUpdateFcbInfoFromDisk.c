/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0049898 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004A9B8 (NtfsUpdateFcbAndScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenSubdirectory @ 0x1C00F0C00 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFillStandardInfo @ 0x1C010D0A0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C010E060 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0124D70 (TxfBuildNameWalkUpFunction.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013B944 (TxfCreateAndAcquireFcb.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C014642C (NtfsInitializeSecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C015ACC4 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EE688 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01F3198 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_x @ 0x1C003BB0C (WPP_SF_x.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00D7E40 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015A7C8 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, int *a5, __int64 a6)
{
  int v8; // edi
  __int64 v9; // r13
  __int16 v10; // r14
  __int16 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // r9d
  int *v15; // rdi
  int v16; // eax
  char *v17; // rdx
  int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  char v21; // al
  int v22; // r9d
  bool i; // si
  int *v24; // rdi
  char v25; // al
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r15
  char v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rax
  char v32; // al
  bool v33; // zf
  char v34; // r14
  char v35; // r12
  char v36; // di
  char v37; // al
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  char v41; // al
  __int16 v42; // cx
  _QWORD *v43; // r9
  char v44; // al
  unsigned __int16 *v45; // rcx
  unsigned int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned __int64 v49; // rdx
  const CLFS_LSN *v50; // rsi
  int v51; // edx
  CLFS_RECORD_INDEX idxRecord; // eax
  int v53; // ecx
  __int64 v54; // r9
  __int64 v55; // r8
  char v56; // al
  __int64 v57; // rdi
  char v58; // al
  int v59; // r9d
  __int64 v60; // rax
  char v62[8]; // [rsp+38h] [rbp-140h]
  char v63[8]; // [rsp+38h] [rbp-140h]
  unsigned __int8 v64; // [rsp+51h] [rbp-127h]
  PVOID Bcb; // [rsp+58h] [rbp-120h] BYREF
  char v66; // [rsp+60h] [rbp-118h]
  char v67; // [rsp+61h] [rbp-117h]
  int *v68[12]; // [rsp+70h] [rbp-108h] BYREF
  __int16 v69; // [rsp+D0h] [rbp-A8h]
  __int16 v70; // [rsp+D4h] [rbp-A4h]
  unsigned int v71; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 ullOffset; // [rsp+E0h] [rbp-98h] BYREF
  _QWORD v73[2]; // [rsp+E8h] [rbp-90h] BYREF
  _DWORD *v74; // [rsp+F8h] [rbp-80h] BYREF
  __int128 v75; // [rsp+100h] [rbp-78h]
  __int128 v76; // [rsp+110h] [rbp-68h]
  __int128 v77; // [rsp+120h] [rbp-58h]
  __int64 v78; // [rsp+130h] [rbp-48h]

  v8 = a1;
  v9 = a6;
  v64 = 0;
  ullOffset = RootIndexFileReference;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  memset(v68, 0, 0x58uLL);
  v68[10] = a5;
  v75 = *(_OWORD *)(a4 + 112);
  v76 = *(_OWORD *)(a4 + 128);
  v77 = *(_OWORD *)(a4 + 144);
  v78 = *(_QWORD *)(a4 + 160);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v68) )
  {
    v28 = a1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_x(*((_QWORD *)WPP_GLOBAL_Control + 3), v12, v13, *(_QWORD *)(a4 + 8));
    }
    v57 = 0xBF000304DCLL;
    goto LABEL_203;
  }
  v15 = v68[0];
  if ( *v68[0] != 16 )
  {
    v57 = 0x2C000304B8LL;
    v28 = a1;
LABEL_203:
    NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, v57, v14, a4 + 8, a4, 0);
    goto LABEL_204;
  }
  v16 = v68[0][4];
  if ( v16 != 72 && v16 != 48 )
  {
    v28 = a1;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197831, v14, a4 + 8, a4, 0);
    v54 = 0xBE000304C7LL;
    v55 = (__int64)v15;
    goto LABEL_205;
  }
  v17 = (char *)v68[0] + *((unsigned __int16 *)v68[0] + 10);
  *(_QWORD *)(a4 + 112) = *(_QWORD *)v17;
  *(_QWORD *)(a4 + 120) = *((_QWORD *)v17 + 1);
  *(_QWORD *)(a4 + 128) = *((_QWORD *)v17 + 2);
  *(_QWORD *)(a4 + 136) = *((_QWORD *)v17 + 3);
  *(_DWORD *)(a4 + 160) = *((_DWORD *)v17 + 8);
  if ( (unsigned int)v15[4] >= 0x48 )
  {
    *(_DWORD *)(a4 + 248) = *((_DWORD *)v17 + 12);
    *(_DWORD *)(a4 + 256) = *((_DWORD *)v17 + 13);
    *(_QWORD *)(a4 + 264) = *((_QWORD *)v17 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 88) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 264) = 0LL;
    if ( (*((_DWORD *)v17 + 10) & 1) != 0 )
      *(_DWORD *)(a4 + 16) |= 0x400u;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 176) = *(_QWORD *)(a4 + 136);
  *(_DWORD *)(a4 + 164) = 0;
  v18 = *(_DWORD *)(a4 + 160);
  if ( (*((_BYTE *)v68[1] + 22) & 2) != 0 )
    v19 = v18 | 0x10000000;
  else
    v19 = v18 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 160) = v19;
  if ( (*((_BYTE *)v68[1] + 22) & 8) != 0 )
    v20 = v19 | 0x20000000;
  else
    v20 = v19 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 160) = v20;
  if ( v68[5] )
  {
    *(_DWORD *)v62 = 0;
    v21 = NtfsLookupExternalAttribute(a1, a4, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v62, (__int64)v68);
  }
  else
  {
    v21 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v68);
  }
  for ( i = v21; ; i = v25 )
  {
    v24 = v68[0];
    if ( !i || *v68[0] != 48 )
      break;
    if ( (*((_BYTE *)v68[0] + *((unsigned __int16 *)v68[0] + 10) + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u )
    {
      v69 = ++v10;
      v70 = ++v11;
    }
    if ( v68[5] )
    {
      *(_DWORD *)v63 = 0;
      v25 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v63, (__int64)v68);
    }
    else
    {
      v25 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v68);
    }
  }
  if ( !v10 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v57 = 0xC000030591LL;
    v28 = a1;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198033, v22, a4 + 8, a4, 0);
LABEL_204:
    v55 = 0LL;
    v54 = v57;
LABEL_205:
    NtfsAttachRepairInfoPriv(v28, 256, v55, (_LIST_ENTRY *)v54);
LABEL_206:
    v36 = 1;
    goto LABEL_207;
  }
  *(_WORD *)(a4 + 174) = v11;
  *(_WORD *)(a4 + 172) = v10;
  if ( !i )
    i = *v24 != -1;
  if ( !a2 || *(_QWORD *)(a4 + 192) )
  {
    v28 = a1;
  }
  else if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0
         && (v26 = *(unsigned int *)(a4 + 256), (_DWORD)v26)
         && (v27 = *(_QWORD *)(a4 + 88), *(_QWORD *)(v27 + 104)) )
  {
    v28 = a1;
    *(_QWORD *)(a4 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v27, v26);
    v24 = v68[0];
  }
  else
  {
    v28 = a1;
    while ( i && (unsigned int)*v24 <= 0x50 )
    {
      if ( *v24 == 80 )
      {
        NtfsMapAttributeValue(a1, a4, v73, &a5, &Bcb, v68);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, v73[0], (_DWORD)a5, 0);
        if ( v68[2] )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          v68[2] = (int *)Bcb;
          Bcb = 0LL;
        }
      }
      if ( v68[5] )
      {
        *(_DWORD *)v63 = 0;
        v56 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v63, (__int64)v68);
      }
      else
      {
        v56 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v68);
      }
      i = v56;
      v24 = v68[0];
    }
  }
  v29 = 0;
  while ( i && (unsigned int)*v24 <= 0x80 )
  {
    if ( *v24 == 128 )
    {
      if ( *((__int16 *)v24 + 6) < 0 && !v29 && (!*((_BYTE *)v24 + 8) || !*((_QWORD *)v24 + 2)) )
      {
        if ( (*(_DWORD *)(a4 + 160) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198167, v22, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v28, 256, (__int64)v24, (_LIST_ENTRY *)0x1B100030617LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198167LL);
          NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198167LL);
        }
        v29 = 1;
        v66 = 1;
      }
      if ( !*((_BYTE *)v24 + 9) )
      {
        if ( *((_BYTE *)v24 + 8) )
        {
          if ( !*((_QWORD *)v24 + 2) )
          {
            *(_QWORD *)(a4 + 144) = *((_QWORD *)v24 + 5);
            *(_QWORD *)(a4 + 152) = *((_QWORD *)v24 + 6);
            if ( v9 )
            {
              v38 = *(_QWORD *)(a4 + 144);
              *(_QWORD *)v9 = v38;
              *(_QWORD *)(v9 + 24) = v38;
              *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 152);
              *(_QWORD *)(v9 + 16) = *((_QWORD *)v24 + 7);
              *(_BYTE *)(v9 + 33) = 0;
              *(_BYTE *)(v9 + 32) = *((_BYTE *)v24 + 34);
              *(_WORD *)(v9 + 34) = *((_WORD *)v24 + 6);
              v64 = 1;
            }
            if ( (v24[3] & 0x80FF) != 0 )
            {
              v39 = *((_QWORD *)v24 + 8);
              *(_QWORD *)(a4 + 144) = v39;
              if ( v9 )
              {
                *(_QWORD *)(v9 + 24) = v39;
                if ( v39 < 0 )
                {
                  *(_QWORD *)(v9 + 24) = 0LL;
                }
                else
                {
                  v40 = *(_QWORD *)(a4 + 144);
                  if ( v39 > v40 )
                    *(_QWORD *)(v9 + 24) = v40;
                }
              }
            }
          }
        }
        else
        {
          v30 = (unsigned int)v24[4];
          if ( (unsigned int)v30 > v24[1] - (unsigned int)*((unsigned __int16 *)v24 + 10) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198198, v22, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(v28, 256, (__int64)v24, (_LIST_ENTRY *)0x2900030636LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198198LL);
            NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198198LL);
          }
          *(_QWORD *)(a4 + 144) = v30;
          *(_QWORD *)(a4 + 152) = v30;
          *(_DWORD *)(a4 + 144) = (*(_DWORD *)(a4 + 144) + 7) & 0xFFFFFFF8;
          if ( v9 )
          {
            v31 = *(_QWORD *)(a4 + 144);
            *(_QWORD *)v9 = v31;
            *(_QWORD *)(v9 + 24) = v31;
            *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 152);
            *(_QWORD *)(v9 + 16) = *(_QWORD *)(a4 + 152);
            *(_WORD *)(v9 + 32) = 256;
            *(_WORD *)(v9 + 34) = *((_WORD *)v24 + 6);
            v64 = 1;
          }
        }
      }
    }
    if ( v68[5] )
    {
      *(_DWORD *)v63 = 0;
      v32 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v63, (__int64)v68);
    }
    else
    {
      v32 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v68);
    }
    i = v32;
    v24 = v68[0];
  }
  if ( (*(_DWORD *)(a4 + 160) & 0x30000000) != 0 )
  {
    while ( 1 )
    {
      if ( !i )
        goto LABEL_52;
      v33 = *v24 == 144;
      if ( (unsigned int)*v24 > 0x90 )
      {
        if ( (a3 & 1) == 0 )
        {
          NtfsAttachCorruption_IndexAttribute(v28, 2, 198335, 0, a4 + 8, a4, 144, 0, 0LL);
          NtfsAttachRepairInfoPriv(v28, 0, 0LL, (_LIST_ENTRY *)0xC1000306BFLL);
          goto LABEL_206;
        }
        v33 = *v24 == 144;
      }
      if ( v33 )
      {
        if ( (v24[3] & 0x4000) != 0 )
          *(_DWORD *)(a4 + 4) |= 0x2000u;
LABEL_52:
        *(_QWORD *)(a4 + 144) = 0LL;
        *(_QWORD *)(a4 + 152) = 0LL;
        v24 = v68[0];
        goto LABEL_53;
      }
      if ( v68[5] )
      {
        *(_DWORD *)v63 = 0;
        v58 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v63, (__int64)v68);
      }
      else
      {
        v58 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v68);
      }
      i = v58;
      v24 = v68[0];
    }
  }
  while ( 1 )
  {
LABEL_53:
    if ( !i || (unsigned int)*v24 > 0xC0 )
    {
      v34 = 0;
      goto LABEL_55;
    }
    if ( *v24 == 192 )
      break;
    if ( v68[5] )
    {
      *(_DWORD *)v63 = 0;
      v37 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v63, (__int64)v68);
    }
    else
    {
      v37 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v68);
    }
    i = v37;
    v24 = v68[0];
  }
  NtfsMapAttributeValue(v28, a4, &v74, &v71, &Bcb, v68);
  if ( v71 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198397, v22, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(v28, 256, (__int64)v24, (_LIST_ENTRY *)0x2A000306FDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198397LL);
    NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198397LL);
  }
  *(_DWORD *)(a4 + 164) = *v74;
  if ( !v68[2] )
  {
    v68[2] = (int *)Bcb;
LABEL_95:
    Bcb = 0LL;
    goto LABEL_96;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_95;
  }
LABEL_96:
  v34 = 1;
  v24 = v68[0];
LABEL_55:
  if ( v34 != ((*(_DWORD *)(a4 + 160) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198424, v22, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(v28, 256, 0LL, (_LIST_ENTRY *)0x2B00030718LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198424LL);
    NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198424LL);
  }
  while ( i )
  {
    if ( *v24 == 208 )
    {
      if ( !v34 )
      {
        v45 = (unsigned __int16 *)((char *)v24 + *((unsigned __int16 *)v24 + 10));
        *(_WORD *)(a4 + 164) = *v45;
        v46 = *v45;
        v47 = *((_DWORD *)v45 + 1);
        if ( v47 < v46 || (v48 = v47 - v46, v48 > 0xFFFF) )
          *(_WORD *)(a4 + 166) = 0;
        else
          *(_WORD *)(a4 + 166) = v48;
        v24 = v68[0];
        break;
      }
    }
    else if ( (unsigned int)*v24 > 0xD0 )
    {
      break;
    }
    if ( v68[5] )
    {
      *(_DWORD *)v63 = 0;
      v41 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v63, (__int64)v68);
    }
    else
    {
      v41 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v68);
    }
    i = v41;
    v24 = v68[0];
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v35 = 0;
  while ( i )
  {
    v42 = 2 * *((unsigned __int8 *)v24 + 9);
    LOWORD(v73[0]) = v42;
    WORD1(v73[0]) = v42;
    v43 = (_QWORD *)((char *)v24 + *((unsigned __int16 *)v24 + 5));
    v73[1] = v43;
    if ( *v24 == 256 )
    {
      if ( v42 != 18 )
        goto LABEL_222;
      v42 = 18;
      v49 = *v43 - *(_QWORD *)L"$TXF_DATA";
      if ( *v43 == *(_QWORD *)L"$TXF_DATA" )
      {
        v49 = v43[1] - *(_QWORD *)L"_DATA";
        if ( !v49 )
          v49 = *((unsigned __int16 *)v43 + 8) - (unsigned __int64)aTxfData[8];
      }
      if ( v49 )
      {
LABEL_222:
        if ( v42 == 8 && !memcmp(v43, L"$DSC", 8uLL) )
        {
          if ( (unsigned int)v24[4] < 8 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198609, v59, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(v28, 256, (__int64)v24, (_LIST_ENTRY *)0x20D000307D1LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198609LL);
            NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198609LL);
          }
          v60 = *(_QWORD *)((char *)v24 + *((unsigned __int16 *)v24 + 10));
          *(_QWORD *)(a4 + 216) = v60;
          if ( !(_BYTE)v60 )
            *(_BYTE *)(a4 + 216) = BYTE1(v60);
        }
      }
      else
      {
        v50 = (const CLFS_LSN *)((char *)v24 + *((unsigned __int16 *)v24 + 10));
        if ( (unsigned int)v24[4] < 0x38 || v35 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198509, (_DWORD)v43, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v28, 256, (__int64)v24, (_LIST_ENTRY *)0xF60003076DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198509LL);
          NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198509LL);
        }
        if ( v50->offset.idxRecord == *(_DWORD *)(a4 + 8) && v50[2].ullOffset
          || (v50[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v50 + 3) || !ClfsLsnNull(v50 + 4) || !ClfsLsnNull(v50 + 5))
          || (v50[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v28, 2, 198525, (_DWORD)v43, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(v28, 256, (__int64)v24, (_LIST_ENTRY *)0xF70003077DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198525LL);
          NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198525LL);
        }
        v35 = 1;
        v67 = 1;
        *(CLFS_LSN *)(a4 + 224) = v50[3];
        *(CLFS_LSN *)(a4 + 240) = v50[4];
        *(CLFS_LSN *)(a4 + 232) = v50[5];
        v51 = *(_DWORD *)(a4 + 4);
        if ( (v50[1].offset.idxRecord & 1) != 0 && (v51 & 0x20000) == 0 )
        {
          *(CLFS_LSN *)(a4 + 296) = v50[2];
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
          *(_DWORD *)(a4 + 4) = v51 | v53 | ~(idxRecord << 20) & 0x200000;
        }
        ullOffset = v50->ullOffset;
      }
    }
    else if ( (unsigned int)*v24 > 0x100 )
    {
      break;
    }
    if ( v68[5] )
    {
      *(_DWORD *)v63 = 0;
      v44 = NtfsLookupExternalAttribute(v28, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v63, (__int64)v68);
    }
    else
    {
      v44 = NtfsLookupInFileRecord(v28, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v68);
    }
    i = v44;
    v24 = v68[0];
  }
  if ( *(_BYTE *)(a4 + 216) == 0xFF )
    *(_BYTE *)(a4 + 216) = 0;
  if ( !*(_QWORD *)(a4 + 288) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v36 = 0;
LABEL_207:
  if ( v68[2] )
  {
    CcUnpinData(v68[2]);
    v68[2] = 0LL;
  }
  if ( v68[5] )
  {
    CcUnpinData(v68[5]);
    v68[5] = 0LL;
  }
  if ( v68[9] )
  {
    CcUnpinData(v68[9]);
    v68[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v36 )
  {
    *(_OWORD *)(a4 + 112) = v75;
    *(_OWORD *)(a4 + 128) = v76;
    *(_OWORD *)(a4 + 144) = v77;
    *(_QWORD *)(a4 + 160) = v78;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v28, 3221225730LL, 198690LL);
    NtfsRaiseStatusInternal(v28, -1073741566, a4 + 8, a4, 198690LL);
  }
  return v64;
}
