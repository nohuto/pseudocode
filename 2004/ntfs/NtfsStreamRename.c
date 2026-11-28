/*
 * XREFs of NtfsStreamRename @ 0x1C020EFD0
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsParseName @ 0x1C0104564 (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C0104700 (NtfsGetAttributeTypeCode.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C015DB30 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDereferenceTxfScb @ 0x1C016F43C (TxfDereferenceTxfScb.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C01F277C (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01F3814 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0236168 (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int16 v16; // r13
  __int16 v17; // r12
  _FILE_OBJECT *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  int *v21; // r11
  int v22; // eax
  _QWORD *v23; // rdx
  int v24; // r8d
  signed __int64 *v25; // r14
  signed __int64 v26; // rdx
  signed __int64 *v27; // r15
  signed __int64 v28; // r10
  bool v29; // zf
  signed __int64 v30; // r9
  int v31; // edx
  _QWORD *v32; // r9
  __int64 v33; // r8
  bool v34; // zf
  char v35; // [rsp+98h] [rbp-108h]
  char v36; // [rsp+99h] [rbp-107h]
  __int64 v37; // [rsp+A0h] [rbp-100h] BYREF
  int Attribute; // [rsp+A8h] [rbp-F8h]
  char v39[4]; // [rsp+ACh] [rbp-F4h] BYREF
  int v40; // [rsp+B0h] [rbp-F0h] BYREF
  _QWORD v41[2]; // [rsp+B8h] [rbp-E8h] BYREF
  _QWORD v42[8]; // [rsp+C8h] [rbp-D8h] BYREF
  __int128 v43; // [rsp+108h] [rbp-98h] BYREF
  int v44[24]; // [rsp+118h] [rbp-88h] BYREF

  memset(v42, 0, sizeof(v42));
  v10 = 0LL;
  v37 = 0LL;
  v41[1] = 0LL;
  v35 = 0;
  v36 = 1;
  v39[0] = 0;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    memset(v44, 0, 0x58uLL);
    v43 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v43, v12, v39, (__int64)v42)
      || (v42[0] & 1) != 0
      || (v42[0] & 6) == 0
      || (v13 = 510LL, LOWORD(v42[5]) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1002364LL;
        goto LABEL_79;
      }
      goto LABEL_80;
    }
    if ( (v42[0] & 2) != 0
      && (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), (const UNICODE_STRING *)&v42[3]) != *(_DWORD *)(a4 + 240) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225508LL, 1002378LL);
      Attribute = -1073741788;
      goto LABEL_81;
    }
    if ( *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( LOWORD(v42[5]) || (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
      {
        if ( FsRtlAreNamesEqual(
               (PCUNICODE_STRING)(a4 + 248),
               (PCUNICODE_STRING)&v42[5],
               1u,
               *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL)) )
        {
          Attribute = 0;
          goto LABEL_82;
        }
        if ( LOWORD(v42[5]) )
        {
          v35 = 1;
          v36 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  *(_DWORD *)(a4 + 240),
                  (PCUNICODE_STRING)&v42[5],
                  0LL,
                  1,
                  0LL,
                  0,
                  (__int64)v44);
        }
        Attribute = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v42[5], 0x80u, a6 != 0, 0, (PSLIST_ENTRY *)&v37);
        v10 = v37;
        if ( Attribute >= 0 )
        {
          if ( *(_DWORD *)(v37 + 192)
            || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v37 + 272) + 16LL), &NtfsLarge0) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v14 = 1002500LL;
              goto LABEL_79;
            }
            goto LABEL_80;
          }
          if ( *(_QWORD *)(v10 + 32) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v14 = 1002511LL;
              goto LABEL_79;
            }
            goto LABEL_80;
          }
          if ( *(_DWORD *)(a4 + 240) == 128
            && ((*(_DWORD *)(a4 + 184) & 0x6000000) != 0 || *(_QWORD *)(a4 + 600) == -1LL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1002524LL);
            Attribute = -1073741790;
            goto LABEL_81;
          }
          if ( (*(_WORD *)(v10 + 444) & 0x4000) != 0 && *(_DWORD *)(v10 + 240) == 128 )
          {
            if ( qword_1C0095430 )
            {
              v41[0] = 0LL;
              v40 = 0;
              if ( (int)qword_1C0095430(a1, a3, v10 + 248, &v40, v41) >= 0 && (unsigned int)(v40 - 1) <= 1 )
              {
                if ( !qword_1C0095440 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1002564LL);
                  Attribute = -1073741808;
                  goto LABEL_81;
                }
                Attribute = qword_1C0095440(a1, a3);
                if ( Attribute < 0 )
                  goto LABEL_82;
              }
            }
          }
          if ( *(_QWORD *)(a3 + 120) )
            NtfsAcquireQuotaControl(a1);
          NtfsSnapshotScb(a1, a4);
          NtfsSnapshotScb(a1, v10);
          v16 = *(_WORD *)(a4 + 248);
          v17 = *(_WORD *)(v10 + 248);
          if ( *(_QWORD *)(v10 + 24) )
          {
            if ( (*(_DWORD *)(v10 + 184) & 8) != 0 )
            {
              if ( v35 )
              {
                NtfsCleanupAttributeContext(v15, v44);
                memset(v44, 0, 0x58uLL);
              }
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(v10 + 168),
                      (_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL),
                      *(_DWORD *)(v10 + 240),
                      (PCUNICODE_STRING)(v10 + 248),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v44)
                && (*(_DWORD *)(v10 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2u,
                  1002627,
                  0LL,
                  (int *)(*(_QWORD *)(v10 + 168) + 8LL),
                  *(_QWORD *)(v10 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F4C83LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1002627LL);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 1002627LL);
              }
              if ( !*(_BYTE *)(*(_QWORD *)v44 + 8LL) )
                NtfsConvertToNonresident(a1, a3, *(__int64 *)v44, 1, v44);
            }
            v18 = *(_FILE_OBJECT **)(v10 + 264);
            if ( !v18 )
            {
              NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)&qword_1C00673F0, 0LL);
              v18 = *(_FILE_OBJECT **)(v10 + 264);
            }
            NtfsDeleteAllocation(a1, v18, (struct _CC_FILE_SIZES *)v10, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsCleanupAttributeContext(v15, v44);
          v35 = 0;
          if ( !v16 )
          {
            v19 = *(_QWORD *)(a4 + 32);
            if ( v19 )
              NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, 0LL, v19, 0LL);
          }
          if ( !v17 )
          {
            v20 = *(_QWORD *)(a4 + 32);
            if ( v20 )
              NtfsPostUsnChangeWithOverrideOption(a1, v10, 3u, 0, 0LL, v20, 0LL);
          }
          NtfsRenameAttributePriv(a1, a4, v10, v16 == 0, *(_WORD *)(a4 + 444));
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000u, 0, 0LL, 0LL, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
          NtfsUpdateFileTimestampsForModification(a2, a3, a5);
          if ( !v16 || !v17 )
            NtfsUpdateDefaultDataScb(a4, v10);
          v36 = 0;
        }
LABEL_82:
        if ( v35 )
          NtfsCleanupAttributeContext(v13, v44);
        if ( !v10 )
          return (unsigned int)Attribute;
        NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 1, 0LL);
        if ( v36 )
          return (unsigned int)Attribute;
        if ( *(_BYTE *)(v10 + 444) || (*(_DWORD *)(v10 + 496) & 1) != 0 )
          *(_QWORD *)(v10 + 448) = 0LL;
        v21 = (int *)(v10 + 184);
        v22 = *(_DWORD *)(v10 + 184);
        if ( (v22 & 0x20000) != 0 && *(__int64 *)(v10 + 24) > 0 )
        {
          v23 = (_QWORD *)(v10 + 448);
          if ( *(__int64 *)(v10 + 448) > 0 )
          {
            if ( (v22 & 0x200) != 0 )
              v10 = v37;
            *v23 = 0LL;
          }
        }
        *(_QWORD *)(v10 + 24) = 0LL;
        v24 = *v21;
        if ( (*v21 & 0x20000) == 0 || *(__int64 *)(v10 + 32) >= 0 )
          goto LABEL_118;
        v25 = (signed __int64 *)(v10 + 448);
        v26 = 0LL;
        if ( *(__int64 *)(v10 + 448) <= 0 )
          v26 = *(_QWORD *)(v10 + 448);
        v27 = (signed __int64 *)(v10 + 40);
        if ( v26 <= *(_QWORD *)(v10 + 40) )
          goto LABEL_118;
        if ( (v24 & 0x200) != 0 )
        {
          v24 = *v21;
          v10 = v37;
        }
        if ( (v24 & 0x20000) != 0 )
        {
          v28 = *v25;
          if ( *v25 < v26 )
          {
            v29 = (v24 & 0x200) == 0;
            goto LABEL_114;
          }
          if ( *v27 > v26 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v26 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v30 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v30 < v28 )
              {
                if ( (v24 & 0x200) != 0 )
                  v10 = v37;
                *v25 = v30;
              }
              goto LABEL_117;
            }
            if ( (v24 & 0x200) == 0 )
              goto LABEL_116;
            v29 = v28 == v26;
LABEL_114:
            if ( !v29 )
              v10 = v37;
LABEL_116:
            *v25 = v26;
          }
        }
LABEL_117:
        *v27 = v26;
LABEL_118:
        *(_QWORD *)(v10 + 32) = 0LL;
        v31 = *v21;
        if ( (*v21 & 0x200) != 0 )
        {
          v31 = *v21;
          v10 = v37;
        }
        if ( (v31 & 0x20000) == 0 )
          goto LABEL_132;
        v32 = (_QWORD *)(v10 + 448);
        v33 = *(_QWORD *)(v10 + 448);
        if ( v33 < 0 )
          goto LABEL_122;
        if ( *(__int64 *)(v10 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) )
          {
            if ( (v31 & 0x200) == 0 )
            {
LABEL_131:
              *v32 = 0LL;
              goto LABEL_132;
            }
            v34 = v33 == 0;
LABEL_129:
            if ( !v34 )
              v10 = v37;
            goto LABEL_131;
          }
          if ( v33 > 0 )
          {
LABEL_122:
            v34 = (v31 & 0x200) == 0;
            goto LABEL_129;
          }
        }
LABEL_132:
        *(_QWORD *)(v10 + 40) = 0LL;
        *(_DWORD *)(v10 + 240) = 0;
        *(_DWORD *)(v10 + 496) |= 0x40u;
        NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
        return (unsigned int)Attribute;
      }
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1002405LL;
        goto LABEL_79;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v14 = 1002393LL;
LABEL_79:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
    }
LABEL_80:
    Attribute = -1073741811;
LABEL_81:
    v10 = v37;
    goto LABEL_82;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1002335LL);
  return 3222863962LL;
}
