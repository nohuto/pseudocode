/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C022FFE0
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C022FE60 (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsMoveMcb @ 0x1C00491A4 (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B61D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B7C4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // r14
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int16 *v12; // rax
  __int16 *v13; // rax
  __int64 v14; // rcx
  __int16 *Scb; // r15
  __int64 v16; // rcx
  __int64 v17; // r9
  __int16 *v18; // rbx
  signed __int64 *v19; // r12
  signed __int64 v20; // rbx
  int v21; // eax
  int v22; // edx
  signed __int64 v23; // r8
  signed __int64 v24; // rcx
  bool v25; // zf
  signed __int64 v26; // rcx
  unsigned __int64 v27; // rax
  signed __int64 v28; // rdx
  int v29; // ecx
  signed __int64 v30; // rbx
  int v31; // r9d
  signed __int64 v32; // rdx
  bool v33; // zf
  signed __int64 v34; // r15
  PSLIST_ENTRY v35; // rax
  int v36; // edx
  __int64 v37; // rdx
  __int64 v38; // r8
  const UNICODE_STRING *v39; // r15
  __int16 *v40; // rdi
  __int64 *i; // rbx
  char v42; // al
  __int64 v43; // rcx
  __int64 v44; // r9
  signed __int64 *v45; // r15
  int v46; // ecx
  __int64 v47; // rdi
  int v48; // r8d
  signed __int64 v49; // rdx
  bool v50; // zf
  signed __int64 v51; // r12
  __int64 v52; // r8
  bool v53; // zf
  size_t Size; // [rsp+48h] [rbp-120h]
  size_t v55; // [rsp+58h] [rbp-110h]
  __int64 v56; // [rsp+88h] [rbp-E0h]
  __int64 v57; // [rsp+90h] [rbp-D8h]
  UNICODE_STRING v58; // [rsp+98h] [rbp-D0h] BYREF
  __int16 *v59; // [rsp+A8h] [rbp-C0h]
  __int16 *v60; // [rsp+B0h] [rbp-B8h]
  __int64 v61; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-A0h] BYREF
  __int16 *v64; // [rsp+D0h] [rbp-98h]
  __int64 v65[12]; // [rsp+E0h] [rbp-88h] BYREF
  char v67; // [rsp+188h] [rbp+20h]

  *(_QWORD *)&v58.Length = 0LL;
  v58.Buffer = 0LL;
  v8 = *a5;
  memset(v65, 0, 0x58uLL);
  v58.Buffer = (PWCH)(v8 + *(unsigned __int16 *)(v8 + 10));
  v58.Length = 2 * *(unsigned __int8 *)(v8 + 9);
  v58.MaximumLength = v58.Length;
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v58, 0LL, 0, 0LL, 0, (__int64)v65);
  v67 = v9;
  if ( *(_BYTE *)(v8 + 8) )
  {
    v63 = -1LL;
    if ( !v9 )
    {
      LODWORD(Size) = 0;
      NtfsCreateNonresidentWithValue(
        a1,
        a3,
        *(_DWORD *)v8,
        (__int128 *)&v58,
        0LL,
        Size,
        *(_WORD *)(v8 + 12),
        0LL,
        1,
        0,
        (__int64)v65);
    }
    Scb = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v58, 0, 0LL, 0LL);
    v57 = (__int64)Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    if ( (*((_DWORD *)Scb + 46) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)Scb + 46, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
    NtfsSnapshotScb(a1, (__int64)Scb);
    if ( !v67 )
    {
      NtfsCleanupAttributeContext(v16, v65);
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
          2653804,
          v17,
          (int *)(*((_QWORD *)Scb + 21) + 8LL),
          *((_QWORD *)Scb + 21),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287E6CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2653804LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 21) + 8, *((_QWORD *)Scb + 21), 2653804LL);
      }
    }
    v18 = NtfsCreateScb(a1, a2, *((_DWORD *)Scb + 60), (const void **)Scb + 31, 0, 0LL, 0LL);
    v56 = (__int64)v18;
    v64 = v18;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v18, 0);
    if ( (*((_DWORD *)v18 + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v18, v8);
    NtfsSnapshotScb(a1, (__int64)v18);
    NtfsPreloadAllocationInternal(a1, (__int64)v18, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    NtfsMoveMcb((__int64)v18, (__int64)Scb);
    *((_DWORD *)Scb + 109) = *((_DWORD *)v18 + 109);
    v59 = Scb + 222;
    Scb[222] = v18[222];
    *((_BYTE *)Scb + 446) = *((_BYTE *)v18 + 446);
    v19 = (signed __int64 *)(Scb + 224);
    *((_QWORD *)Scb + 56) = *((_QWORD *)v18 + 56);
    *((_QWORD *)Scb + 57) = *((_QWORD *)v18 + 57);
    v20 = *((_QWORD *)v18 + 3);
    v21 = *((_DWORD *)Scb + 46);
    if ( (v21 & 0x20000) != 0 && *((_QWORD *)Scb + 3) > v20 && *v19 > v20 )
    {
      if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653855LL);
      *v19 = v20;
    }
    v60 = Scb;
    *((_QWORD *)Scb + 3) = v20;
    if ( (*((_DWORD *)Scb + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653856LL);
    v22 = *((_DWORD *)Scb + 46);
    if ( (v22 & 0x20000) == 0 )
    {
LABEL_54:
      v28 = *(_QWORD *)(v56 + 40);
      *((_QWORD *)Scb + 5) = v28;
      v29 = *((_DWORD *)Scb + 46);
      if ( (v29 & 0x20000) == 0 )
        goto LABEL_81;
      v30 = *(_QWORD *)(v56 + 32);
      if ( *((_QWORD *)Scb + 4) >= v30 )
        goto LABEL_81;
      if ( v30 >= *v19 )
        v30 = *v19;
      if ( v30 <= v28 )
      {
LABEL_81:
        *(_QWORD *)(v57 + 32) = *(_QWORD *)(v56 + 32);
        if ( *v59 < 0 && (*(_DWORD *)(a3 + 176) & 0x200) == 0 )
        {
          v35 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
          v36 = ~*((_DWORD *)&v35[2].Next + 3) & 0x200;
          *((_DWORD *)&v35[2].Next + 3) |= v36;
          *((_DWORD *)&v35[2].Next + 2) |= v36 & *(_DWORD *)(a3 + 176);
          HIDWORD(v35->Next) |= 0x10u;
          *(_DWORD *)(a3 + 176) |= 0x200u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 2653879LL);
          *(_DWORD *)(a3 + 184) |= 4u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 2653879LL);
          *(_DWORD *)(a3 + 4) |= 0x10u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 2653879LL);
          *(_DWORD *)(a1 + 12) |= 4u;
        }
        v37 = *((_QWORD *)v60 + 3);
        if ( v37 )
        {
          v62 = 0LL;
          v61 = v37 >> *(_BYTE *)(*(_QWORD *)(v57 + 176) + 488LL);
          NtfsAddAttributeAllocation(a1, v57, v65, &v62, &v61, 0);
        }
        NtfsWriteFileSizes(a1, v57, 0LL, 1, 1, 1);
        NtfsDeleteAttributeAllocation(a1, v56, v38, (__int64)&v63, a5, 1);
        v39 = (const UNICODE_STRING *)(v56 + 248);
        v40 = v64;
        for ( i = a5; ; NtfsDeleteAttributeRecord(a1, *((_QWORD *)v40 + 21), 3, (PVOID *)i) )
        {
          if ( i[5] )
          {
            LODWORD(v55) = 0;
            v42 = NtfsLookupExternalAttribute(
                    a1,
                    *(_QWORD *)(v56 + 168),
                    *(_DWORD *)(v56 + 240),
                    v39,
                    0LL,
                    0,
                    0LL,
                    v55,
                    (__int64)i);
            i = a5;
          }
          else
          {
            v42 = NtfsLookupInFileRecord(
                    a1,
                    *((_QWORD *)v40 + 21),
                    0LL,
                    *(_DWORD *)(v56 + 240),
                    (PCUNICODE_STRING)(v56 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)i);
            v39 = (const UNICODE_STRING *)(v56 + 248);
          }
          if ( !v42 )
            break;
        }
        NtfsCleanupAttributeContext(v43, i);
        memset(i, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v56 + 168),
                (_DWORD *)(*(_QWORD *)(v56 + 168) + 8LL),
                *(_DWORD *)(v56 + 240),
                v39,
                0LL,
                0,
                0LL,
                0,
                (__int64)a5)
          && (*(_DWORD *)(v56 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            2653962,
            v44,
            (int *)(*(_QWORD *)(v56 + 168) + 8LL),
            *(_QWORD *)(v56 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287F0ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2653962LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v56 + 168) + 8, *(_QWORD *)(v56 + 168), 2653962LL);
        }
        v45 = (signed __int64 *)(v56 + 448);
        *(_QWORD *)(v56 + 448) = 0LL;
        *(_QWORD *)(v56 + 24) = 0LL;
        v46 = *(_DWORD *)(v56 + 184);
        if ( (v46 & 0x20000) == 0 || *(__int64 *)(v56 + 32) >= 0 )
          goto LABEL_124;
        v47 = 0LL;
        if ( *v45 <= 0 )
          v47 = *v45;
        if ( v47 <= *(_QWORD *)(v56 + 40) )
          goto LABEL_124;
        if ( (v46 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653973LL);
        v48 = *(_DWORD *)(v56 + 184);
        if ( (v48 & 0x20000) != 0 )
        {
          v49 = *v45;
          if ( *v45 < v47 )
          {
            v50 = (*(_DWORD *)(v56 + 184) & 0x200) == 0;
            goto LABEL_139;
          }
          if ( *(_QWORD *)(v56 + 40) > v47 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v56 + 272) + 16LL) && v47 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v51 = (v47 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v51 < v49 )
              {
                if ( (v48 & 0x200) != 0 && v49 != v51 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653973LL);
                *v45 = v51;
              }
              goto LABEL_123;
            }
            if ( (v48 & 0x200) == 0 )
              goto LABEL_142;
            v50 = v49 == v47;
LABEL_139:
            if ( !v50 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653973LL);
LABEL_142:
            *v45 = v47;
          }
        }
LABEL_123:
        *(_QWORD *)(v56 + 40) = v47;
LABEL_124:
        *(_QWORD *)(v56 + 32) = 0LL;
        if ( (*(_DWORD *)(v56 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653974LL);
        v14 = *(unsigned int *)(v56 + 184);
        if ( (v14 & 0x20000) == 0 )
          goto LABEL_145;
        v52 = *v45;
        if ( *v45 < 0 )
          goto LABEL_132;
        if ( *(__int64 *)(v56 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v56 + 272) + 16LL) )
          {
            if ( (v14 & 0x200) == 0 )
            {
LABEL_136:
              *v45 = 0LL;
              goto LABEL_145;
            }
            v53 = v52 == 0;
LABEL_133:
            if ( !v53 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653974LL);
            goto LABEL_136;
          }
          if ( v52 > 0 )
          {
LABEL_132:
            v53 = (*(_DWORD *)(v56 + 184) & 0x200) == 0;
            goto LABEL_133;
          }
        }
LABEL_145:
        *(_QWORD *)(v56 + 40) = 0LL;
        *(_QWORD *)(v56 + 456) = 0LL;
        goto LABEL_146;
      }
      if ( (v29 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653857LL);
      v31 = *((_DWORD *)Scb + 46);
      if ( (v31 & 0x20000) != 0 )
      {
        v32 = *v19;
        if ( *v19 < v30 )
        {
          v33 = (*((_DWORD *)Scb + 46) & 0x200) == 0;
          goto LABEL_76;
        }
        if ( *((_QWORD *)Scb + 5) > v30 )
        {
          if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v34 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v34 < v32 )
            {
              if ( (v31 & 0x200) != 0 && v32 != v34 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653857LL);
              *v19 = v34;
            }
            goto LABEL_80;
          }
          if ( (v31 & 0x200) == 0 )
            goto LABEL_79;
          v33 = v32 == v30;
LABEL_76:
          if ( !v33 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653857LL);
LABEL_79:
          *v19 = v30;
        }
      }
LABEL_80:
      *(_QWORD *)(v57 + 40) = v30;
      goto LABEL_81;
    }
    v23 = *v19;
    v24 = *(_QWORD *)(v56 + 40);
    if ( *v19 >= v24 )
    {
      if ( *((_QWORD *)Scb + 5) <= v24 )
        goto LABEL_54;
      if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v26 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v26 >= v23 )
          goto LABEL_54;
        if ( (v22 & 0x200) != 0 && v23 != v26 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653856LL);
        v27 = (*(_QWORD *)(v56 + 40) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_53;
      }
      if ( (v22 & 0x200) == 0 )
      {
LABEL_52:
        v27 = *(_QWORD *)(v56 + 40);
LABEL_53:
        *v19 = v27;
        goto LABEL_54;
      }
      v25 = v23 == v24;
    }
    else
    {
      v25 = (*((_DWORD *)Scb + 46) & 0x200) == 0;
    }
    if ( !v25 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653856LL);
    goto LABEL_52;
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
      &v58,
      (char *)(v8 + *(unsigned __int16 *)(v8 + 20)),
      *(_DWORD *)(v8 + 16),
      *(_WORD *)(v8 + 12),
      0LL,
      1,
      (PVOID *)v65);
    NtfsCleanupAttributeContext(v11, v65);
    memset(v65, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v58, 0LL, 0, 0LL, 0, (__int64)v65);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, 0LL, 0, 1, 1, 0, 1, a5);
  v12 = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v58, 0, 0LL, 0LL);
  v57 = (__int64)v12;
  if ( v12 )
  {
    if ( (*((_DWORD *)v12 + 46) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v12 + 46, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)v12, 0LL);
    NtfsAcquireExclusiveScbEx(a1, v57, 0);
    NtfsSnapshotScb(a1, v57);
  }
  v13 = NtfsCreateScb(a1, a2, *(_DWORD *)v8, (const void **)&v58, 1, 0LL, 0LL);
  v56 = (__int64)v13;
  if ( v13 )
  {
    if ( (*((_DWORD *)v13 + 46) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v13 + 46, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)v13, v8);
    NtfsAcquireExclusiveScbEx(a1, v56, 0);
    NtfsSnapshotScb(a1, v56);
  }
LABEL_146:
  if ( v56 && *(_QWORD *)(*(_QWORD *)(v56 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v56, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v56 + 264), (struct _CC_FILE_SIZES *)(v56 + 24), v56);
  }
  if ( v56 )
    NtfsWriteFileSizes(a1, v56, 0LL, 0, 1, 1);
  if ( v57 && *(_QWORD *)(*(_QWORD *)(v57 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v57, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v57 + 264), (struct _CC_FILE_SIZES *)(v57 + 24), v57);
  }
  NtfsCleanupAttributeContext(v14, v65);
}
