/*
 * XREFs of NtfsStreamRename @ 0x1C01EA8F8
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     TxfDereferenceTxfScb @ 0x1C00DF0BC (TxfDereferenceTxfScb.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00E8D04 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsParseName @ 0x1C013EAC0 (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C013EC60 (NtfsGetAttributeTypeCode.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01CD2F8 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020F278 (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct _CC_FILE_SIZES *v14; // rbx
  struct _CC_FILE_SIZES *v15; // rbx
  __int64 v16; // rcx
  __int16 v17; // r13
  const UNICODE_STRING *p_FileSize; // rdi
  __int16 QuadPart; // r12
  struct _CC_FILE_SIZES *v20; // rbx
  struct _CC_FILE_SIZES *v21; // rbx
  _FILE_OBJECT *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  struct _CC_FILE_SIZES *v25; // rbx
  struct _CC_FILE_SIZES *v26; // rbx
  __int16 *p_ValidDataLength; // r13
  DWORD LowPart; // eax
  struct _CC_FILE_SIZES *v29; // rbx
  LARGE_INTEGER ValidDataLength; // rsi
  int v31; // r8d
  signed __int64 v32; // rdx
  bool v33; // zf
  signed __int64 v34; // rdi
  struct _CC_FILE_SIZES *v35; // rdi
  __int64 v36; // rcx
  bool v37; // zf
  __int16 *v38; // rbx
  char v39; // [rsp+A8h] [rbp-118h]
  char v40; // [rsp+A9h] [rbp-117h]
  struct _CC_FILE_SIZES *v41; // [rsp+B0h] [rbp-110h] BYREF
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
        v13 = 1001932LL;
        goto LABEL_79;
      }
      goto LABEL_80;
    }
    if ( (v46[0] & 2) != 0
      && (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), (const UNICODE_STRING *)&v46[3]) != *(_DWORD *)(a4 + 240) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225508LL, 1001946LL);
      Attribute = -1073741788;
      goto LABEL_81;
    }
    if ( *(_DWORD *)(a4 + 240) != 128 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1001961LL;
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
        v13 = 1001973LL;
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
      if ( v41[8].AllocationSize.LowPart
        || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v41[11].FileSize.QuadPart + 16), &NtfsLarge0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1002068LL;
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      if ( v14[1].FileSize.QuadPart )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1002079LL;
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      if ( *(_DWORD *)(a4 + 240) == 128 && ((*(_DWORD *)(a4 + 184) & 0x6000000) != 0 || *(_QWORD *)(a4 + 592) == -1LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1002092LL);
        Attribute = -1073741790;
        goto LABEL_81;
      }
      if ( (v41[18].FileSize.QuadPart & 0x400000000000LL) == 0
        || v41[10].AllocationSize.LowPart != 128
        || !qword_1C008F330
        || (int)qword_1C008F330(a1, a3, &v41[10].FileSize, &v44) < 0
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
        NtfsSnapshotScb(a1, (__int64)v41);
        v17 = *(_WORD *)(a4 + 248);
        p_FileSize = (const UNICODE_STRING *)&v15[10].FileSize;
        QuadPart = v15[10].FileSize.QuadPart;
        if ( v15[1].AllocationSize.QuadPart )
        {
          if ( (v15[7].ValidDataLength.LowPart & 8) != 0 )
          {
            if ( v39 )
            {
              NtfsCleanupAttributeContext(v16, v48);
              memset(v48, 0, 0x58uLL);
            }
            v20 = v41;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    v41[7].AllocationSize.QuadPart,
                    (_DWORD *)(v41[7].AllocationSize.QuadPart + 8),
                    v41[10].AllocationSize.LowPart,
                    p_FileSize,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v48)
              && (v20[20].ValidDataLength.LowPart & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                1002195,
                0LL,
                (int *)(v20[7].AllocationSize.QuadPart + 8),
                v20[7].AllocationSize.QuadPart,
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F4AD3LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1002195LL);
              NtfsRaiseStatusInternal(
                a1,
                -1073741566,
                v20[7].AllocationSize.QuadPart + 8,
                v20[7].AllocationSize.QuadPart,
                1002195LL);
            }
            if ( !*(_BYTE *)(*(_QWORD *)v48 + 8LL) )
              NtfsConvertToNonresident(a1, a3, *(__int64 *)v48, 1, v48);
          }
          v21 = v41;
          v22 = (_FILE_OBJECT *)v41[11].AllocationSize.QuadPart;
          if ( !v22 )
          {
            NtfsCreateInternalAttributeStream(a1, (__int64)v41, 0, 0, (__int64)&unk_1C0062470, 0LL);
            v22 = (_FILE_OBJECT *)v21[11].AllocationSize.QuadPart;
          }
          NtfsDeleteAllocation(a1, v22, v41, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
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
        if ( !QuadPart )
        {
          v24 = *(_QWORD *)(a4 + 32);
          if ( v24 )
            NtfsPostUsnChangeWithOverrideOption(a1, (__int64)v41, 3u, 0, 0LL, v24, 0LL);
        }
        NtfsRenameAttributePriv(a1, a4, (__int64)v41, v17 == 0, *(_WORD *)(a4 + 444));
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000u, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(a2, a3, a5);
        if ( !v17 || !QuadPart )
          NtfsUpdateDefaultDataScb(a4, (__int64)v41);
        v40 = 0;
        goto LABEL_81;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1002132LL);
      Attribute = -1073741808;
    }
LABEL_81:
    if ( v39 )
      NtfsCleanupAttributeContext(v12, v48);
    v25 = v41;
    if ( !v41 )
      return (unsigned int)Attribute;
    NtfsDecrementCloseCounts(a1, (__int64)v41, 0LL, 1, 0, 1, 0LL);
    if ( v40 )
      return (unsigned int)Attribute;
    if ( BYTE4(v25[18].FileSize.QuadPart) || (v25[20].ValidDataLength.LowPart & 1) != 0 )
      v41[18].ValidDataLength.QuadPart = 0LL;
    v26 = v41;
    p_ValidDataLength = (__int16 *)&v41[7].ValidDataLength;
    LowPart = v41[7].ValidDataLength.LowPart;
    if ( (LowPart & 0x20000) != 0 && v41[1].AllocationSize.QuadPart > 0 && v41[18].ValidDataLength.QuadPart > 0 )
    {
      if ( (LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1002409LL);
      v26[18].ValidDataLength.QuadPart = 0LL;
    }
    v29 = v41;
    v41[1].AllocationSize.QuadPart = 0LL;
    if ( (*(_DWORD *)p_ValidDataLength & 0x20000) == 0 || v29[1].FileSize.QuadPart >= 0 )
      goto LABEL_122;
    ValidDataLength.QuadPart = 0LL;
    if ( v29[18].ValidDataLength.QuadPart <= 0 )
      ValidDataLength = v29[18].ValidDataLength;
    if ( ValidDataLength.QuadPart <= v29[1].ValidDataLength.QuadPart )
    {
LABEL_122:
      v41[1].FileSize.QuadPart = 0LL;
      if ( (*(_DWORD *)p_ValidDataLength & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1002411LL);
      if ( (*(_DWORD *)p_ValidDataLength & 0x20000) == 0 )
        goto LABEL_137;
      v35 = v41;
      v36 = v41[18].ValidDataLength.QuadPart;
      if ( v36 >= 0 )
      {
        if ( v41[1].ValidDataLength.QuadPart <= 0 || *(_QWORD *)(v41[11].FileSize.QuadPart + 16) && v36 <= 0 )
          goto LABEL_137;
        if ( (*(_DWORD *)p_ValidDataLength & 0x200) == 0 )
        {
LABEL_136:
          v35[18].ValidDataLength.QuadPart = 0LL;
LABEL_137:
          v38 = (__int16 *)v41;
          v41[1].ValidDataLength.QuadPart = 0LL;
          *((_DWORD *)v38 + 60) = 0;
          *((_DWORD *)v38 + 124) |= 0x40u;
          NtfsTeardownStructures(a1, (__int64)v38, 0LL, 0, 0LL);
          return (unsigned int)Attribute;
        }
        v37 = v36 == 0;
      }
      else
      {
        v37 = (*(_DWORD *)p_ValidDataLength & 0x200) == 0;
      }
      if ( !v37 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1002411LL);
      goto LABEL_136;
    }
    if ( (*(_DWORD *)p_ValidDataLength & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1002410LL);
    v31 = *(_DWORD *)p_ValidDataLength;
    if ( (*(_DWORD *)p_ValidDataLength & 0x20000) != 0 )
    {
      v32 = v29[18].ValidDataLength.QuadPart;
      if ( v32 < ValidDataLength.QuadPart )
      {
        v33 = (*(_DWORD *)p_ValidDataLength & 0x200) == 0;
        goto LABEL_117;
      }
      if ( v29[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
      {
        if ( *(_QWORD *)(v41[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v34 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v34 < v32 )
          {
            if ( (v31 & 0x200) != 0 && v32 != v34 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1002410LL);
            v29[18].ValidDataLength.QuadPart = v34;
          }
          goto LABEL_121;
        }
        if ( (v31 & 0x200) == 0 )
          goto LABEL_120;
        v33 = v32 == ValidDataLength.QuadPart;
LABEL_117:
        if ( !v33 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1002410LL);
LABEL_120:
        v29[18].ValidDataLength = ValidDataLength;
      }
    }
LABEL_121:
    v29[1].ValidDataLength = ValidDataLength;
    goto LABEL_122;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1001903LL);
  return 3222863962LL;
}
