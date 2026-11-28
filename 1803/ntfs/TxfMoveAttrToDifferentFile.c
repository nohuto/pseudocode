/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C01FCB20
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C01FC9A4 (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsMoveMcb @ 0x1C0044DBC (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B4FBC (NtfsDeleteAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // r14
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int16 *v12; // rax
  int v13; // r9d
  __int16 *v14; // rax
  __int64 v15; // rcx
  int v16; // r9d
  __int16 *Scb; // r13
  int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // r9
  __int16 *v21; // rbx
  int v22; // r9d
  signed __int64 *v23; // r12
  __int64 *v24; // r14
  int v25; // edx
  signed __int64 v26; // r8
  signed __int64 v27; // rcx
  bool v28; // zf
  signed __int64 v29; // rcx
  unsigned __int64 v30; // rax
  signed __int64 v31; // rdx
  int v32; // ecx
  signed __int64 v33; // rbx
  int v34; // r8d
  signed __int64 v35; // rdx
  bool v36; // zf
  signed __int64 v37; // r14
  __int64 v38; // rdx
  __int64 v39; // r8
  __int16 *i; // r14
  unsigned int v41; // r8d
  __int64 v42; // rdx
  char v43; // al
  __int64 v44; // rcx
  __int64 v45; // r9
  signed __int64 *v46; // r14
  int v47; // ecx
  __int64 v48; // rdi
  int v49; // r8d
  signed __int64 v50; // rdx
  bool v51; // zf
  signed __int64 v52; // r12
  __int64 v53; // rdx
  bool v54; // zf
  SIZE_T Length; // [rsp+48h] [rbp-110h]
  int v56[2]; // [rsp+58h] [rbp-100h]
  __int64 v57; // [rsp+88h] [rbp-D0h]
  __int16 *v58; // [rsp+90h] [rbp-C8h]
  UNICODE_STRING v59; // [rsp+98h] [rbp-C0h] BYREF
  __int16 *v60; // [rsp+A8h] [rbp-B0h]
  __int64 v61; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-98h] BYREF
  __int16 *v64; // [rsp+C8h] [rbp-90h]
  __int64 v65[12]; // [rsp+D0h] [rbp-88h] BYREF
  char v66; // [rsp+178h] [rbp+20h]

  v8 = *a5;
  memset(v65, 0, 0x58uLL);
  v59.Buffer = (PWCH)(v8 + *(unsigned __int16 *)(v8 + 10));
  v59.Length = 2 * *(unsigned __int8 *)(v8 + 9);
  v59.MaximumLength = v59.Length;
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v59, 0LL, 0, 0LL, 0, (__int64)v65);
  v66 = v9;
  if ( *(_BYTE *)(v8 + 8) )
  {
    v63 = -1LL;
    if ( !v9 )
    {
      LODWORD(Length) = 0;
      NtfsCreateNonresidentWithValue(
        a1,
        a3,
        *(_DWORD *)v8,
        (__int128 *)&v59,
        0LL,
        Length,
        *(_WORD *)(v8 + 12),
        0LL,
        1,
        0,
        v65);
    }
    Scb = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v59, 0, 0LL, 0LL);
    v58 = Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    _InterlockedAnd((volatile signed __int32 *)Scb + 46, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v18);
    NtfsSnapshotScb(a1, (__int64)Scb);
    if ( !v66 )
    {
      NtfsCleanupAttributeContext(v19, v65);
      memset(v65, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)Scb + 21),
              (_DWORD *)(*((_QWORD *)Scb + 21) + 8LL),
              *((_DWORD *)Scb + 60),
              (PCUNICODE_STRING)(Scb + 124),
              0LL,
              0,
              0LL,
              0,
              (__int64)v65)
        && (*((_DWORD *)Scb + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2653782,
          v20,
          (int *)(*((_QWORD *)Scb + 21) + 8LL),
          *((_QWORD *)Scb + 21),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287E56LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2653782LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 21) + 8, *((_QWORD *)Scb + 21), 2653782LL);
      }
    }
    v21 = NtfsCreateScb(a1, a2, *((_DWORD *)Scb + 60), (const void **)Scb + 31, 0, 0LL, 0LL);
    v57 = (__int64)v21;
    v64 = v21;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v21, 0);
    if ( (*((_DWORD *)v21 + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v21, v8, v22);
    NtfsSnapshotScb(a1, (__int64)v21);
    NtfsPreloadAllocation(a1, (__int64)v21, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    NtfsMoveMcb((__int64)v21, (__int64)Scb);
    *((_DWORD *)Scb + 109) = *((_DWORD *)v21 + 109);
    Scb[222] = v21[222];
    *((_BYTE *)Scb + 446) = *((_BYTE *)v21 + 446);
    v23 = (signed __int64 *)(Scb + 224);
    *((_QWORD *)Scb + 56) = *((_QWORD *)v21 + 56);
    *((_QWORD *)Scb + 57) = *((_QWORD *)v21 + 57);
    v24 = (__int64 *)(Scb + 12);
    v60 = Scb + 12;
    *((_QWORD *)Scb + 3) = *((_QWORD *)v21 + 3);
    if ( (*((_DWORD *)Scb + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653834LL);
    v25 = *((_DWORD *)Scb + 46);
    if ( (v25 & 0x20000) == 0 )
    {
LABEL_41:
      v31 = *((_QWORD *)v21 + 5);
      *((_QWORD *)Scb + 5) = v31;
      v32 = *((_DWORD *)Scb + 46);
      if ( (v32 & 0x20000) == 0 )
        goto LABEL_63;
      v33 = *((_QWORD *)v21 + 4);
      if ( *((_QWORD *)Scb + 4) >= v33 )
        goto LABEL_63;
      if ( v33 >= *v23 )
        v33 = *v23;
      if ( v33 <= v31 )
      {
LABEL_63:
        *((_QWORD *)Scb + 4) = *(_QWORD *)(v57 + 32);
        v38 = *v24;
        if ( *v24 )
        {
          v62 = 0LL;
          v61 = v38 >> *(_BYTE *)(*((_QWORD *)Scb + 22) + 480LL);
          NtfsAddAttributeAllocation(a1, (__int64)Scb, (__int64)v65, &v62, &v61, 0);
        }
        NtfsWriteFileSizes(a1, (__int64)Scb, 0LL, 1, 1, 1);
        NtfsDeleteAttributeAllocation(a1, v57, v39, (__int64)&v63, a5, 1);
        for ( i = v64; ; NtfsDeleteAttributeRecord(a1, *((_QWORD *)i + 21), 3, (__int64)a5) )
        {
          v41 = *((_DWORD *)i + 60);
          v42 = *((_QWORD *)i + 21);
          if ( a5[5] )
          {
            v56[0] = 0;
            v43 = NtfsLookupExternalAttribute(
                    a1,
                    v42,
                    v41,
                    (const UNICODE_STRING *)(i + 124),
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v56,
                    (__int64)a5);
          }
          else
          {
            v43 = NtfsLookupInFileRecord(a1, v42, 0LL, v41, (PCUNICODE_STRING)(i + 124), 0LL, 0, 0LL, 0, (__int64)a5);
          }
          if ( !v43 )
            break;
        }
        NtfsCleanupAttributeContext(v44, a5);
        memset(a5, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *((_QWORD *)i + 21),
                (_DWORD *)(*((_QWORD *)i + 21) + 8LL),
                *(_DWORD *)(v57 + 240),
                (PCUNICODE_STRING)(i + 124),
                0LL,
                0,
                0LL,
                0,
                (__int64)a5)
          && (*(_DWORD *)(v57 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            2653917,
            v45,
            (int *)(*(_QWORD *)(v57 + 168) + 8LL),
            *(_QWORD *)(v57 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287EDDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2653917LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v57 + 168) + 8, *(_QWORD *)(v57 + 168), 2653917LL);
        }
        v46 = (signed __int64 *)(v57 + 448);
        *(_QWORD *)(v57 + 448) = 0LL;
        *(_QWORD *)(v57 + 24) = 0LL;
        v47 = *(_DWORD *)(v57 + 184);
        if ( (v47 & 0x20000) == 0 || *(__int64 *)(v57 + 32) >= 0 )
          goto LABEL_109;
        v48 = 0LL;
        if ( *v46 <= 0 )
          v48 = *v46;
        if ( v48 <= *(_QWORD *)(v57 + 40) )
          goto LABEL_109;
        if ( (v47 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653928LL);
        v49 = *(_DWORD *)(v57 + 184);
        if ( (v49 & 0x20000) != 0 )
        {
          v50 = *v46;
          if ( *v46 < v48 )
          {
            v51 = (*(_DWORD *)(v57 + 184) & 0x200) == 0;
            goto LABEL_104;
          }
          if ( *(_QWORD *)(v57 + 40) > v48 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v57 + 272) + 16LL) && v48 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v52 = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v52 < v50 )
              {
                if ( (v49 & 0x200) != 0 && v50 != v52 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653928LL);
                *v46 = v52;
              }
              goto LABEL_108;
            }
            if ( (v49 & 0x200) == 0 )
              goto LABEL_107;
            v51 = v50 == v48;
LABEL_104:
            if ( !v51 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653928LL);
LABEL_107:
            *v46 = v48;
          }
        }
LABEL_108:
        *(_QWORD *)(v57 + 40) = v48;
LABEL_109:
        *(_QWORD *)(v57 + 32) = 0LL;
        if ( (*(_DWORD *)(v57 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653929LL);
        v15 = *(unsigned int *)(v57 + 184);
        if ( (v15 & 0x20000) == 0 )
          goto LABEL_125;
        v53 = *v46;
        if ( *v46 < 0 )
          goto LABEL_114;
        if ( *(__int64 *)(v57 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v57 + 272) + 16LL) )
          {
            if ( (v15 & 0x200) == 0 )
            {
LABEL_124:
              *v46 = 0LL;
              goto LABEL_125;
            }
            v54 = v53 == 0;
LABEL_121:
            if ( !v54 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653929LL);
            goto LABEL_124;
          }
          if ( v53 > 0 )
          {
LABEL_114:
            v54 = (*(_DWORD *)(v57 + 184) & 0x200) == 0;
            goto LABEL_121;
          }
        }
LABEL_125:
        *(_QWORD *)(v57 + 40) = 0LL;
        *(_QWORD *)(v57 + 456) = 0LL;
        goto LABEL_126;
      }
      if ( (v32 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653835LL);
      v34 = *((_DWORD *)Scb + 46);
      if ( (v34 & 0x20000) != 0 )
      {
        v35 = *v23;
        if ( *v23 < v33 )
        {
          v36 = (*((_DWORD *)Scb + 46) & 0x200) == 0;
          goto LABEL_70;
        }
        if ( *((_QWORD *)Scb + 5) > v33 )
        {
          if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v37 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v35 )
            {
              if ( (v34 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653835LL);
              *v23 = v37;
            }
            v24 = (__int64 *)v60;
            goto LABEL_62;
          }
          if ( (v34 & 0x200) == 0 )
            goto LABEL_73;
          v36 = v35 == v33;
LABEL_70:
          if ( !v36 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653835LL);
LABEL_73:
          *v23 = v33;
        }
      }
LABEL_62:
      *((_QWORD *)Scb + 5) = v33;
      goto LABEL_63;
    }
    v26 = *v23;
    v27 = *((_QWORD *)v21 + 5);
    if ( *v23 >= v27 )
    {
      if ( *((_QWORD *)Scb + 5) <= v27 )
        goto LABEL_41;
      if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v29 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v29 >= v26 )
          goto LABEL_41;
        if ( (v25 & 0x200) != 0 && v26 != v29 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653834LL);
        v30 = (*((_QWORD *)v21 + 5) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_40;
      }
      if ( (v25 & 0x200) == 0 )
      {
LABEL_39:
        v30 = *((_QWORD *)v21 + 5);
LABEL_40:
        *v23 = v30;
        goto LABEL_41;
      }
      v28 = v26 == v27;
    }
    else
    {
      v28 = (*((_DWORD *)Scb + 46) & 0x200) == 0;
    }
    if ( !v28 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653834LL);
    goto LABEL_39;
  }
  if ( v9 )
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      a3,
      0,
      (char *)(v8 + *(unsigned __int16 *)(v8 + 20)),
      *(_DWORD *)(v8 + 16),
      1,
      1,
      0,
      1,
      v65);
  }
  else
  {
    NtfsCleanupAttributeContext(v10, v65);
    memset(v65, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)v8,
      &v59,
      (void *)(v8 + *(unsigned __int16 *)(v8 + 20)),
      *(_DWORD *)(v8 + 16),
      *(_WORD *)(v8 + 12),
      0LL,
      1,
      (unsigned int **)v65);
    NtfsCleanupAttributeContext(v11, v65);
    memset(v65, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v59, 0LL, 0, 0LL, 0, (__int64)v65);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, 0LL, 0, 1, 1, 0, 1, a5);
  v12 = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v59, 0, 0LL, 0LL);
  v58 = v12;
  if ( v12 )
  {
    _InterlockedAnd((volatile signed __int32 *)v12 + 46, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)v12, 0LL, v13);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v58, 0);
    NtfsSnapshotScb(a1, (__int64)v58);
  }
  v14 = NtfsCreateScb(a1, a2, *(_DWORD *)v8, (const void **)&v59, 1, 0LL, 0LL);
  v57 = (__int64)v14;
  if ( v14 )
  {
    _InterlockedAnd((volatile signed __int32 *)v14 + 46, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)v14, v8, v16);
    NtfsAcquireExclusiveScbEx(a1, v57, 0);
    NtfsSnapshotScb(a1, v57);
  }
LABEL_126:
  if ( v57 && *(_QWORD *)(*(_QWORD *)(v57 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v57, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_QWORD *)(v57 + 264), (unsigned __int64 *)(v57 + 24), v57);
  }
  if ( v57 )
    NtfsWriteFileSizes(a1, v57, 0LL, 0, 1, 1);
  if ( v58 && *(_QWORD *)(*((_QWORD *)v58 + 34) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)v58, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *((_QWORD *)v58 + 33), (unsigned __int64 *)v58 + 3, (__int64)v58);
  }
  NtfsCleanupAttributeContext(v15, v65);
}
