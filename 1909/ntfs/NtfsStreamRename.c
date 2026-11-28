/*
 * XREFs of NtfsStreamRename @ 0x1C01E9B64
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00C3A38 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     TxfDereferenceTxfScb @ 0x1C011691C (TxfDereferenceTxfScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsParseName @ 0x1C0140BE0 (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C0140D80 (NtfsGetAttributeTypeCode.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C01CB368 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01CC438 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020EB08 (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rdx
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
  int *v27; // r13
  int v28; // eax
  __int64 *v29; // rbx
  __int64 v30; // rsi
  int v31; // r8d
  signed __int64 v32; // rdx
  bool v33; // zf
  signed __int64 v34; // rdi
  __int64 v35; // rdi
  __int64 v36; // rcx
  bool v37; // zf
  __int64 v38; // rbx
  char v39; // [rsp+A8h] [rbp-118h]
  char v40; // [rsp+A9h] [rbp-117h]
  __int64 v41; // [rsp+B0h] [rbp-110h] BYREF
  int Attribute; // [rsp+B8h] [rbp-108h]
  _BYTE v43[4]; // [rsp+BCh] [rbp-104h] BYREF
  int v44; // [rsp+C0h] [rbp-100h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-F8h]
  _QWORD v46[8]; // [rsp+D8h] [rbp-E8h] BYREF
  __int128 v47; // [rsp+128h] [rbp-98h] BYREF
  int v48[24]; // [rsp+138h] [rbp-88h] BYREF

  memset(v46, 0, sizeof(v46));
  v41 = 0LL;
  memset(v48, 0, 0x58uLL);
  v45 = 0LL;
  v39 = 0;
  v40 = 1;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    v47 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v47, v10, v43, (__int64)v46)
      || (v46[0] & 1) != 0
      || (v46[0] & 6) == 0
      || (v12 = 510LL, LOWORD(v46[5]) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1002036LL;
        goto LABEL_79;
      }
      goto LABEL_80;
    }
    if ( (v46[0] & 2) != 0
      && (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), (const UNICODE_STRING *)&v46[3]) != *(_DWORD *)(a4 + 240) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225508LL, 1002050LL);
      Attribute = -1073741788;
      goto LABEL_81;
    }
    if ( *(_DWORD *)(a4 + 240) != 128 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1002065LL;
LABEL_79:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
        goto LABEL_80;
      }
      goto LABEL_80;
    }
    if ( !LOWORD(v46[5]) && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1002077LL;
        goto LABEL_79;
      }
LABEL_80:
      Attribute = -1073741811;
      goto LABEL_81;
    }
    if ( FsRtlAreNamesEqual(
           (PCUNICODE_STRING)(a4 + 248),
           (PCUNICODE_STRING)&v46[5],
           1u,
           *(PCWCH *)(*(_QWORD *)(a1 + 96) + 776LL)) )
    {
      Attribute = 0;
      goto LABEL_81;
    }
    if ( LOWORD(v46[5]) )
    {
      v39 = 1;
      v40 = NtfsLookupInFileRecord(
              a1,
              a3,
              (_DWORD *)(a3 + 8),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)&v46[5],
              0LL,
              1,
              0LL,
              0,
              (__int64)v48);
    }
    Attribute = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v46[5], 128, a6 != 0, 0, (__int16 **)&v41);
    if ( Attribute >= 0 )
    {
      v14 = v41;
      if ( *(_DWORD *)(v41 + 192)
        || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v41 + 272) + 16LL), &NtfsLarge0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1002172LL;
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      if ( *(_QWORD *)(v14 + 32) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1002183LL;
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      if ( *(_DWORD *)(a4 + 240) == 128 && ((*(_DWORD *)(a4 + 184) & 0x6000000) != 0 || *(_QWORD *)(a4 + 592) == -1LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1002196LL);
        Attribute = -1073741790;
        goto LABEL_81;
      }
      if ( (*(_WORD *)(v41 + 444) & 0x4000) == 0
        || *(_DWORD *)(v41 + 240) != 128
        || !qword_1C008F330
        || (int)qword_1C008F330(a1, a3, v41 + 248, &v44) < 0
        || (unsigned int)(v44 - 1) > 1 )
      {
        goto LABEL_46;
      }
      if ( qword_1C008F340 )
      {
        Attribute = qword_1C008F340(a1, a3);
        if ( Attribute < 0 )
          goto LABEL_81;
LABEL_46:
        if ( *(_QWORD *)(a3 + 120) )
          NtfsAcquireQuotaControl(a1);
        NtfsSnapshotScb(a1, a4);
        v15 = v41;
        NtfsSnapshotScb(a1, v41);
        v17 = *(_WORD *)(a4 + 248);
        v18 = (const UNICODE_STRING *)(v15 + 248);
        v19 = *(_WORD *)(v15 + 248);
        if ( *(_QWORD *)(v15 + 24) )
        {
          if ( (*(_DWORD *)(v15 + 184) & 8) != 0 )
          {
            if ( v39 )
            {
              NtfsCleanupAttributeContext(v16, v48);
              memset(v48, 0, 0x58uLL);
            }
            v20 = v41;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v41 + 168),
                    (_DWORD *)(*(_QWORD *)(v41 + 168) + 8LL),
                    *(_DWORD *)(v41 + 240),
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
                1002299,
                0LL,
                (int *)(*(_QWORD *)(v20 + 168) + 8LL),
                *(_QWORD *)(v20 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F4B3BLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1002299LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v20 + 168) + 8, *(_QWORD *)(v20 + 168), 1002299LL);
            }
            if ( !*(_BYTE *)(*(_QWORD *)v48 + 8LL) )
              NtfsConvertToNonresident(a1, a3, *(__int64 *)v48, 1, v48);
          }
          v21 = v41;
          v22 = *(_FILE_OBJECT **)(v41 + 264);
          if ( !v22 )
          {
            NtfsCreateInternalAttributeStream(a1, v41, 0, 0, (__int64)&qword_1C0062140, 0LL);
            v22 = *(_FILE_OBJECT **)(v21 + 264);
          }
          NtfsDeleteAllocation(a1, v22, (struct _CC_FILE_SIZES *)v41, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v16, v48);
        v39 = 0;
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
            NtfsPostUsnChangeWithOverrideOption(a1, v41, 3u, 0, 0LL, v24, 0LL);
        }
        NtfsRenameAttributePriv(a1, a4, v41, v17 == 0, *(_WORD *)(a4 + 444));
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000u, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(a2, a3, a5);
        if ( !v17 || !v19 )
          NtfsUpdateDefaultDataScb(a4, v41);
        v40 = 0;
        goto LABEL_81;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1002236LL);
      Attribute = -1073741808;
    }
LABEL_81:
    if ( v39 )
      NtfsCleanupAttributeContext(v12, v48);
    v25 = v41;
    if ( !v41 )
      return (unsigned int)Attribute;
    NtfsDecrementCloseCounts(a1, v41, 0LL, 1, 0, 1, 0LL);
    if ( v40 )
      return (unsigned int)Attribute;
    if ( *(_BYTE *)(v25 + 444) || (*(_DWORD *)(v25 + 496) & 1) != 0 )
      *(_QWORD *)(v41 + 448) = 0LL;
    v26 = v41;
    v27 = (int *)(v41 + 184);
    v28 = *(_DWORD *)(v41 + 184);
    if ( (v28 & 0x20000) != 0 && *(__int64 *)(v41 + 24) > 0 && *(__int64 *)(v41 + 448) > 0 )
    {
      if ( (v28 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1002513LL);
      *(_QWORD *)(v26 + 448) = 0LL;
    }
    v29 = (__int64 *)v41;
    *(_QWORD *)(v41 + 24) = 0LL;
    if ( (*v27 & 0x20000) == 0 || v29[4] >= 0 )
      goto LABEL_122;
    v30 = 0LL;
    if ( v29[56] <= 0 )
      v30 = v29[56];
    if ( v30 <= v29[5] )
    {
LABEL_122:
      *(_QWORD *)(v41 + 32) = 0LL;
      if ( (*v27 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1002515LL);
      if ( (*v27 & 0x20000) == 0 )
        goto LABEL_137;
      v35 = v41;
      v36 = *(_QWORD *)(v41 + 448);
      if ( v36 >= 0 )
      {
        if ( *(__int64 *)(v41 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v41 + 272) + 16LL) && v36 <= 0 )
          goto LABEL_137;
        if ( (*v27 & 0x200) == 0 )
        {
LABEL_136:
          *(_QWORD *)(v35 + 448) = 0LL;
LABEL_137:
          v38 = v41;
          *(_QWORD *)(v41 + 40) = 0LL;
          *(_DWORD *)(v38 + 240) = 0;
          *(_DWORD *)(v38 + 496) |= 0x40u;
          NtfsTeardownStructures(a1, v38, 0LL, 0, 0LL);
          return (unsigned int)Attribute;
        }
        v37 = v36 == 0;
      }
      else
      {
        v37 = (*v27 & 0x200) == 0;
      }
      if ( !v37 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1002515LL);
      goto LABEL_136;
    }
    if ( (*v27 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1002514LL);
    v31 = *v27;
    if ( (*v27 & 0x20000) != 0 )
    {
      v32 = v29[56];
      if ( v32 < v30 )
      {
        v33 = (*v27 & 0x200) == 0;
        goto LABEL_117;
      }
      if ( v29[5] > v30 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v41 + 272) + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v34 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v34 < v32 )
          {
            if ( (v31 & 0x200) != 0 && v32 != v34 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1002514LL);
            v29[56] = v34;
          }
          goto LABEL_121;
        }
        if ( (v31 & 0x200) == 0 )
          goto LABEL_120;
        v33 = v32 == v30;
LABEL_117:
        if ( !v33 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1002514LL);
LABEL_120:
        v29[56] = v30;
      }
    }
LABEL_121:
    v29[5] = v30;
    goto LABEL_122;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1002007LL);
  return 3222863962LL;
}
