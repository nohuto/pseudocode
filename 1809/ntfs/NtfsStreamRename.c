/*
 * XREFs of NtfsStreamRename @ 0x1C01D7430
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsParseName @ 0x1C0123214 (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C01233B0 (NtfsGetAttributeTypeCode.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0123450 (NtfsUpdateFileTimestampsForModification.c)
 *     TxfDereferenceTxfScb @ 0x1C013BC0C (TxfDereferenceTxfScb.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01B9894 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01FC578 (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int16 v17; // r13
  const UNICODE_STRING *v18; // rdi
  __int16 v19; // r12
  __int64 v20; // rbx
  __int64 v21; // rbx
  _FILE_OBJECT *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rbx
  int v27; // ecx
  signed __int64 v28; // r14
  int v29; // r8d
  signed __int64 v30; // rdx
  bool v31; // zf
  signed __int64 v32; // rdi
  int v33; // edx
  __int64 v34; // rdi
  __int64 v35; // rcx
  bool v36; // zf
  __int64 v37; // rbx
  char v38; // [rsp+A8h] [rbp-118h]
  char v39; // [rsp+A9h] [rbp-117h]
  __int64 v40; // [rsp+B0h] [rbp-110h] BYREF
  int Attribute; // [rsp+B8h] [rbp-108h]
  char v42[4]; // [rsp+BCh] [rbp-104h] BYREF
  int v43; // [rsp+C0h] [rbp-100h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-F8h]
  _QWORD v45[8]; // [rsp+D8h] [rbp-E8h] BYREF
  char v46[16]; // [rsp+118h] [rbp-A8h] BYREF
  __int128 v47; // [rsp+128h] [rbp-98h] BYREF
  int v48[24]; // [rsp+138h] [rbp-88h] BYREF

  v40 = 0LL;
  v44 = 0LL;
  v38 = 0;
  v39 = 1;
  if ( !*(_QWORD *)(a1 + 360) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    memset(v48, 0, 0x58uLL);
    memset(v45, 0, sizeof(v45));
    v47 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v47, v11, v42, (__int64)v45)
      || (v45[0] & 1) != 0
      || (v45[0] & 6) == 0
      || (v12 = 510LL, LOWORD(v45[5]) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1001507LL;
        goto LABEL_79;
      }
      goto LABEL_80;
    }
    if ( (v45[0] & 2) != 0
      && (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 64), (const UNICODE_STRING *)&v45[3]) != *(_DWORD *)(a4 + 240) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225508LL, 1001521LL);
      Attribute = -1073741788;
      goto LABEL_81;
    }
    if ( *(_DWORD *)(a4 + 240) != 128 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1001536LL;
LABEL_79:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
        goto LABEL_80;
      }
      goto LABEL_80;
    }
    if ( !LOWORD(v45[5]) && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1001548LL;
        goto LABEL_79;
      }
LABEL_80:
      Attribute = -1073741811;
      goto LABEL_81;
    }
    if ( FsRtlAreNamesEqual(
           (PCUNICODE_STRING)(a4 + 248),
           (PCUNICODE_STRING)&v45[5],
           1u,
           *(PCWCH *)(*(_QWORD *)(a1 + 64) + 768LL)) )
    {
      Attribute = 0;
      goto LABEL_81;
    }
    if ( LOWORD(v45[5]) )
    {
      v38 = 1;
      v39 = NtfsLookupInFileRecord(
              a1,
              a3,
              (_DWORD *)(a3 + 8),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)&v45[5],
              0LL,
              1,
              0LL,
              0,
              (__int64)v48);
    }
    Attribute = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v45[5], 128, a6 != 0, 0, (__int16 **)&v40);
    if ( Attribute >= 0 )
    {
      v14 = v40;
      if ( *(_DWORD *)(v40 + 192)
        || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v40 + 272) + 16LL), &NtfsLarge0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1001643LL;
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      if ( *(_QWORD *)(v14 + 32) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1001654LL;
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      if ( *(_DWORD *)(a4 + 240) == 128 && ((*(_DWORD *)(a4 + 184) & 0x6000000) != 0 || *(_QWORD *)(a4 + 592) == -1LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1001667LL);
        Attribute = -1073741790;
        goto LABEL_81;
      }
      if ( (*(_WORD *)(v40 + 444) & 0x4000) == 0
        || *(_DWORD *)(v40 + 240) != 128
        || !qword_1C0090438
        || (int)qword_1C0090438(a1, a3, v40 + 248, &v43, v46) < 0
        || (unsigned int)(v43 - 1) > 1 )
      {
        goto LABEL_46;
      }
      if ( qword_1C0090448 )
      {
        Attribute = qword_1C0090448(a1, a3);
        if ( Attribute < 0 )
          goto LABEL_81;
LABEL_46:
        if ( *(_QWORD *)(a3 + 120) )
          NtfsAcquireQuotaControl(a1);
        NtfsSnapshotScb(a1, a4);
        v15 = v40;
        NtfsSnapshotScb(a1, v40);
        v17 = *(_WORD *)(a4 + 248);
        v18 = (const UNICODE_STRING *)(v15 + 248);
        v19 = *(_WORD *)(v15 + 248);
        if ( *(_QWORD *)(v15 + 24) )
        {
          if ( (*(_DWORD *)(v15 + 184) & 8) != 0 )
          {
            if ( v38 )
            {
              NtfsCleanupAttributeContext(v16, v48);
              memset(v48, 0, 0x58uLL);
            }
            v20 = v40;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v40 + 168),
                    (_DWORD *)(*(_QWORD *)(v40 + 168) + 8LL),
                    *(_DWORD *)(v40 + 240),
                    v18,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v48)
              && (*(_DWORD *)(v20 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                1001770,
                0LL,
                (int *)(*(_QWORD *)(v20 + 168) + 8LL),
                *(_QWORD *)(v20 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F492ALL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1001770LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v20 + 168) + 8, *(_QWORD *)(v20 + 168), 1001770LL);
            }
            if ( !*(_BYTE *)(*(_QWORD *)v48 + 8LL) )
              NtfsConvertToNonresident(a1, a3, *(int **)v48, 1, v48);
          }
          v21 = v40;
          v22 = *(_FILE_OBJECT **)(v40 + 264);
          if ( !v22 )
          {
            NtfsCreateInternalAttributeStream(a1, v40, 0, 0, (__int64)&qword_1C0063120, 0LL);
            v22 = *(_FILE_OBJECT **)(v21 + 264);
          }
          NtfsDeleteAllocation(a1, v22, (struct _CC_FILE_SIZES *)v40, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v16, v48);
        v38 = 0;
        if ( !v17 )
        {
          v23 = *(_QWORD *)(a4 + 32);
          if ( v23 )
            NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, 0LL, v23, 0LL);
        }
        if ( !v19 )
        {
          v24 = *(_QWORD *)(a4 + 32);
          if ( v24 )
            NtfsPostUsnChangeWithOverrideOption(a1, v40, 3u, 0, 0LL, v24, 0LL);
        }
        NtfsRenameAttributePriv((_QWORD *)a1, a4, v40, v17 == 0, *(_WORD *)(a4 + 444));
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000u, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(a2, a3, a5);
        if ( !v17 || !v19 )
          NtfsUpdateDefaultDataScb(a4, v40);
        v39 = 0;
        goto LABEL_81;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1001707LL);
      Attribute = -1073741808;
    }
LABEL_81:
    if ( v38 )
      NtfsCleanupAttributeContext(v12, v48);
    v25 = v40;
    if ( !v40 )
      return (unsigned int)Attribute;
    NtfsDecrementCloseCounts(a1, v40, 0, 1, 0, 1, 0LL);
    if ( v39 )
      return (unsigned int)Attribute;
    if ( *(_BYTE *)(v25 + 444) || (*(_DWORD *)(v25 + 496) & 1) != 0 )
      *(_QWORD *)(v40 + 448) = 0LL;
    v26 = v40;
    *(_QWORD *)(v40 + 24) = 0LL;
    v27 = *(_DWORD *)(v26 + 184);
    if ( (v27 & 0x20000) == 0 || *(__int64 *)(v26 + 32) >= 0 )
      goto LABEL_115;
    v28 = 0LL;
    if ( *(__int64 *)(v26 + 448) <= 0 )
      v28 = *(_QWORD *)(v26 + 448);
    if ( v28 <= *(_QWORD *)(v26 + 40) )
    {
LABEL_115:
      *(_QWORD *)(v40 + 32) = 0LL;
      if ( (*(_DWORD *)(v26 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1001986LL);
      v33 = *(_DWORD *)(v26 + 184);
      if ( (v33 & 0x20000) == 0 )
        goto LABEL_130;
      v34 = v40;
      v35 = *(_QWORD *)(v40 + 448);
      if ( v35 >= 0 )
      {
        if ( *(__int64 *)(v40 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v40 + 272) + 16LL) && v35 <= 0 )
          goto LABEL_130;
        if ( (v33 & 0x200) == 0 )
        {
LABEL_129:
          *(_QWORD *)(v34 + 448) = 0LL;
LABEL_130:
          v37 = v40;
          *(_QWORD *)(v40 + 40) = 0LL;
          *(_DWORD *)(v37 + 240) = 0;
          *(_DWORD *)(v37 + 496) |= 0x40u;
          NtfsTeardownStructures(a1, v37, 0LL, 0, 0LL);
          return (unsigned int)Attribute;
        }
        v36 = v35 == 0;
      }
      else
      {
        v36 = (*(_DWORD *)(v26 + 184) & 0x200) == 0;
      }
      if ( !v36 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1001986LL);
      goto LABEL_129;
    }
    if ( (v27 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1001985LL);
    v29 = *(_DWORD *)(v26 + 184);
    if ( (v29 & 0x20000) != 0 )
    {
      v30 = *(_QWORD *)(v26 + 448);
      if ( v30 < v28 )
      {
        v31 = (*(_DWORD *)(v26 + 184) & 0x200) == 0;
        goto LABEL_110;
      }
      if ( *(_QWORD *)(v26 + 40) > v28 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v40 + 272) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v32 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v32 < v30 )
          {
            if ( (v29 & 0x200) != 0 && v30 != v32 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1001985LL);
            *(_QWORD *)(v26 + 448) = v32;
          }
          goto LABEL_114;
        }
        if ( (v29 & 0x200) == 0 )
          goto LABEL_113;
        v31 = v30 == v28;
LABEL_110:
        if ( !v31 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1001985LL);
LABEL_113:
        *(_QWORD *)(v26 + 448) = v28;
      }
    }
LABEL_114:
    *(_QWORD *)(v26 + 40) = v28;
    goto LABEL_115;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1001478LL);
  return 3222863962LL;
}
