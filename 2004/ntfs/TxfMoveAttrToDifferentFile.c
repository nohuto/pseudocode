/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C025A0E8
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C0259F6C (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0014F88 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsMoveMcb @ 0x1C004BA34 (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C010CB28 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0121B3C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C0145530 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C01515B0 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // r14
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rax
  __int64 v13; // rdi
  PSLIST_ENTRY v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  PSLIST_ENTRY Scb; // r15
  __int64 v18; // rcx
  __int64 v19; // r9
  __int16 *v20; // r10
  signed __int64 *v21; // rdx
  signed __int64 v22; // rcx
  int v23; // eax
  int v24; // r8d
  signed __int64 v25; // r9
  signed __int64 v26; // rcx
  unsigned __int64 v27; // rax
  signed __int64 v28; // r9
  signed __int64 *v29; // r11
  int v30; // r8d
  signed __int64 v31; // rcx
  signed __int64 v32; // r10
  bool v33; // zf
  signed __int64 v34; // r9
  PSLIST_ENTRY v35; // rax
  int v36; // edx
  __int64 v37; // rdx
  __int64 v38; // r8
  PSLIST_ENTRY i; // r13
  unsigned int Next; // r8d
  __int64 v41; // rdx
  char v42; // al
  __int64 v43; // rcx
  __int64 v44; // r9
  signed __int64 *v45; // rdx
  unsigned int *v46; // r15
  int v47; // r8d
  __int64 v48; // rcx
  __int64 *v49; // r11
  signed __int64 v50; // r9
  bool v51; // zf
  signed __int64 v52; // r10
  __int64 v53; // r8
  bool v54; // zf
  size_t Size; // [rsp+48h] [rbp-120h]
  int v56[2]; // [rsp+58h] [rbp-110h]
  __int64 v57; // [rsp+88h] [rbp-E0h]
  PSLIST_ENTRY v58; // [rsp+88h] [rbp-E0h]
  PSLIST_ENTRY v59; // [rsp+98h] [rbp-D0h]
  UNICODE_STRING v60; // [rsp+A0h] [rbp-C8h] BYREF
  signed __int64 v61; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 *v62; // [rsp+B8h] [rbp-B0h]
  __int64 v63; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+C8h] [rbp-A0h] BYREF
  PSLIST_ENTRY v65; // [rsp+D0h] [rbp-98h]
  __int64 v66[12]; // [rsp+E0h] [rbp-88h] BYREF
  char v67; // [rsp+188h] [rbp+20h]
  PSLIST_ENTRY v68; // [rsp+190h] [rbp+28h]

  v60 = 0LL;
  v8 = *a5;
  memset(v66, 0, 0x58uLL);
  v60.Buffer = (PWCH)(v8 + *(unsigned __int16 *)(v8 + 10));
  v60.Length = 2 * *(unsigned __int8 *)(v8 + 9);
  v60.MaximumLength = v60.Length;
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v60, 0LL, 0, 0LL, 0, (__int64)v66);
  v67 = v9;
  if ( *(_BYTE *)(v8 + 8) )
  {
    v64 = -1LL;
    if ( !v9 )
    {
      LODWORD(Size) = 0;
      NtfsCreateNonresidentWithValue(
        a1,
        a3,
        *(_DWORD *)v8,
        (__int128 *)&v60,
        0LL,
        Size,
        *(_WORD *)(v8 + 12),
        0LL,
        1,
        0,
        v66);
    }
    Scb = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v60, 0, 0LL, 0LL);
    v58 = Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDDF);
    v13 = (__int64)Scb;
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
    NtfsSnapshotScb(a1, (__int64)Scb);
    if ( !v67 )
    {
      NtfsCleanupAttributeContext(v18, v66);
      memset(v66, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (unsigned int)Scb[15].Next,
              (PCUNICODE_STRING)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v66)
        && ((__int64)Scb[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2653847,
          v19,
          (int *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
          *((_QWORD *)&Scb[10].Next + 1),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287E97LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2653847LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&Scb[10].Next + 1) + 8,
          *((_QWORD *)&Scb[10].Next + 1),
          2653847LL);
      }
    }
    v59 = NtfsCreateScb(a1, a2, (int)Scb[15].Next, (const void **)&Scb[15].Next + 1, 0, 0LL, 0LL);
    v16 = (__int64)v59;
    v65 = v59;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v59, 0);
    if ( (*(_DWORD *)(&v59[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v59, v8);
    NtfsSnapshotScb(a1, (__int64)v59);
    NtfsPreloadAllocationInternal(a1, (__int64)v59, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    NtfsMoveMcb((__int64)v59, (__int64)Scb);
    HIDWORD(Scb[27].Next) = HIDWORD(v59[27].Next);
    v20 = (__int16 *)&Scb[27].Next + 6;
    *((_WORD *)&Scb[27].Next + 6) = *((_WORD *)&v59[27].Next + 6);
    *((_BYTE *)&Scb[27].Next + 14) = *((_BYTE *)&v59[27].Next + 14);
    v21 = (signed __int64 *)&Scb[28];
    Scb[28].Next = v59[28].Next;
    *((_QWORD *)&Scb[28].Next + 1) = *((_QWORD *)&v59[28].Next + 1);
    v22 = *((_QWORD *)&v59[1].Next + 1);
    v23 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v23 & 0x20000) != 0 && *((_QWORD *)&Scb[1].Next + 1) > v22 && *v21 > v22 )
    {
      if ( (v23 & 0x200) != 0 )
      {
        v16 = (__int64)v59;
        v13 = (__int64)Scb;
      }
      *v21 = v22;
    }
    v62 = (__int64 *)(v13 + 24);
    *(_QWORD *)(v13 + 24) = v22;
    v24 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v24 & 0x200) != 0 )
    {
      v24 = *((_DWORD *)&Scb[11].Next + 2);
      v16 = (__int64)v59;
      v13 = (__int64)Scb;
    }
    if ( (v24 & 0x20000) != 0 )
    {
      v25 = *v21;
      v26 = *(_QWORD *)(v16 + 40);
      if ( *v21 >= v26 )
      {
        if ( *(_QWORD *)(v13 + 40) <= v26 )
          goto LABEL_49;
        if ( !*(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) || v26 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v27 = *(_QWORD *)(v16 + 40);
          if ( (v24 & 0x200) != 0 && v25 != v26 )
          {
            v27 = *((_QWORD *)&v59[2].Next + 1);
            v13 = (__int64)Scb;
            v16 = (__int64)v59;
          }
        }
        else
        {
          if ( (__int64)((v26 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v25 )
            goto LABEL_49;
          if ( (v24 & 0x200) != 0 )
          {
            v26 = *((_QWORD *)&v59[2].Next + 1);
            v16 = (__int64)v59;
            v13 = (__int64)Scb;
          }
          v27 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        *v21 = v27;
      }
      else
      {
        if ( (v24 & 0x200) != 0 )
        {
          v26 = *((_QWORD *)&v59[2].Next + 1);
          v16 = (__int64)v59;
          v13 = (__int64)Scb;
        }
        *v21 = v26;
      }
    }
LABEL_49:
    v28 = *(_QWORD *)(v16 + 40);
    v29 = (signed __int64 *)(v13 + 40);
    *(_QWORD *)(v13 + 40) = v28;
    v30 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v30 & 0x20000) == 0 )
      goto LABEL_73;
    v31 = *(_QWORD *)(v16 + 32);
    if ( *(_QWORD *)(v13 + 32) >= v31 )
      goto LABEL_73;
    if ( v31 >= *v21 )
      v31 = *v21;
    if ( v31 <= v28 )
    {
LABEL_73:
      *(_QWORD *)(v13 + 32) = *(_QWORD *)(v16 + 32);
      if ( *v20 < 0 && (*(_DWORD *)(a3 + 176) & 0x200) == 0 )
      {
        v35 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
        v36 = ~*((_DWORD *)&v35[2].Next + 3) & 0x200;
        *((_DWORD *)&v35[2].Next + 3) |= v36;
        *((_DWORD *)&v35[2].Next + 2) |= v36 & *(_DWORD *)(a3 + 176);
        HIDWORD(v35->Next) |= 0x10u;
        *(_DWORD *)(a3 + 176) |= 0x200u;
        *(_DWORD *)(a3 + 184) |= 4u;
        *(_DWORD *)(a3 + 4) |= 0x10u;
        *(_DWORD *)(a1 + 16) |= 4u;
        v16 = (__int64)v59;
        v13 = (__int64)Scb;
      }
      v37 = *v62;
      if ( *v62 )
      {
        v63 = 0LL;
        v61 = 0LL;
        v61 = v37 >> *(_BYTE *)(*(_QWORD *)(v13 + 176) + 488LL);
        NtfsAddAttributeAllocation(a1, v13, v66, &v63, &v61, 0);
      }
      NtfsWriteFileSizes(a1, v13, 0LL, 1, 1, 1);
      NtfsDeleteAttributeAllocation(a1, v16, v38, (__int64)&v64, a5, 1);
      for ( i = v65; ; NtfsDeleteAttributeRecord(a1, *((_QWORD *)&i[10].Next + 1), 3, (__int64)a5) )
      {
        Next = (unsigned int)i[15].Next;
        v41 = *((_QWORD *)&i[10].Next + 1);
        if ( a5[5] )
        {
          v56[0] = 0;
          v42 = NtfsLookupExternalAttribute(
                  a1,
                  v41,
                  Next,
                  (PCUNICODE_STRING)(&i[15].Next + 1),
                  0LL,
                  0,
                  0LL,
                  *(size_t *)v56,
                  (__int64)a5);
        }
        else
        {
          v42 = NtfsLookupInFileRecord(
                  a1,
                  v41,
                  0LL,
                  Next,
                  (PCUNICODE_STRING)(&i[15].Next + 1),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)a5);
        }
        if ( !v42 )
          break;
      }
      NtfsCleanupAttributeContext(v43, a5);
      memset(a5, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&i[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&i[10].Next + 1) + 8LL),
              *(_DWORD *)(v16 + 240),
              (PCUNICODE_STRING)(&i[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)a5)
        && (*(_DWORD *)(v16 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2654005,
          v44,
          (int *)(*(_QWORD *)(v16 + 168) + 8LL),
          *(_QWORD *)(v16 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287F35LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2654005LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v16 + 168) + 8, *(_QWORD *)(v16 + 168), 2654005LL);
      }
      v45 = (signed __int64 *)(v16 + 448);
      *(_QWORD *)(v16 + 448) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
      v46 = (unsigned int *)(v16 + 184);
      v47 = *(_DWORD *)(v16 + 184);
      if ( (v47 & 0x20000) == 0 || *(__int64 *)(v16 + 32) >= 0 )
        goto LABEL_112;
      v48 = 0LL;
      if ( *v45 <= 0 )
        v48 = *v45;
      v49 = (__int64 *)(v16 + 40);
      if ( v48 <= *(_QWORD *)(v16 + 40) )
        goto LABEL_112;
      if ( (v47 & 0x200) != 0 )
      {
        v47 = *((_DWORD *)&i[11].Next + 2);
        v16 = (__int64)v59;
        v13 = (__int64)v58;
      }
      if ( (v47 & 0x20000) != 0 )
      {
        v50 = *v45;
        if ( *v45 < v48 )
        {
          v51 = (v47 & 0x200) == 0;
          goto LABEL_108;
        }
        if ( *v49 > v48 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v16 + 272) + 16LL) && v48 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v52 = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v52 < v50 )
            {
              if ( (v47 & 0x200) != 0 )
              {
                v16 = (__int64)v59;
                v13 = (__int64)v58;
              }
              *v45 = v52;
            }
            goto LABEL_111;
          }
          if ( (v47 & 0x200) == 0 )
            goto LABEL_110;
          v51 = v50 == v48;
LABEL_108:
          if ( !v51 )
          {
            v16 = (__int64)v59;
            v13 = (__int64)v58;
          }
LABEL_110:
          *v45 = v48;
        }
      }
LABEL_111:
      *v49 = v48;
LABEL_112:
      *(_QWORD *)(v16 + 32) = 0LL;
      v15 = *v46;
      if ( (v15 & 0x200) != 0 )
      {
        v15 = *((unsigned int *)&i[11].Next + 2);
        v16 = (__int64)v59;
        v13 = (__int64)v58;
      }
      if ( (v15 & 0x20000) == 0 )
        goto LABEL_125;
      v53 = *v45;
      if ( *v45 < 0 )
        goto LABEL_119;
      if ( *(__int64 *)(v16 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v16 + 272) + 16LL) )
        {
          if ( (v15 & 0x200) == 0 )
          {
LABEL_124:
            *v45 = 0LL;
            goto LABEL_125;
          }
          v54 = v53 == 0;
LABEL_122:
          if ( !v54 )
          {
            v16 = (__int64)v59;
            v13 = (__int64)v58;
          }
          goto LABEL_124;
        }
        if ( v53 > 0 )
        {
LABEL_119:
          v54 = (v15 & 0x200) == 0;
          goto LABEL_122;
        }
      }
LABEL_125:
      *(_QWORD *)(v16 + 40) = 0LL;
      *(_QWORD *)(v16 + 456) = 0LL;
      goto LABEL_126;
    }
    if ( (v30 & 0x200) != 0 )
    {
      v30 = *((_DWORD *)&Scb[11].Next + 2);
      v16 = (__int64)v59;
      v13 = (__int64)Scb;
    }
    if ( (v30 & 0x20000) == 0 )
    {
LABEL_72:
      *v29 = v31;
      goto LABEL_73;
    }
    v32 = *v21;
    if ( *v21 >= v31 )
    {
      if ( *v29 <= v31 )
      {
LABEL_71:
        v20 = (__int16 *)&Scb[27].Next + 6;
        goto LABEL_72;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) && v31 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v34 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v34 < v32 )
        {
          if ( (v30 & 0x200) != 0 )
          {
            v16 = (__int64)v59;
            v13 = (__int64)Scb;
          }
          *v21 = v34;
        }
        goto LABEL_71;
      }
      if ( (v30 & 0x200) == 0 )
      {
LABEL_70:
        *v21 = v31;
        goto LABEL_71;
      }
      v33 = v32 == v31;
    }
    else
    {
      v33 = (v30 & 0x200) == 0;
    }
    if ( !v33 )
    {
      v16 = (__int64)v59;
      v13 = (__int64)Scb;
    }
    goto LABEL_70;
  }
  if ( v9 )
  {
    NtfsChangeAttributeValue(
      a1,
      a3,
      0,
      (char *)(v8 + *(unsigned __int16 *)(v8 + 20)),
      *(_DWORD *)(v8 + 16),
      1,
      1u,
      0,
      1,
      v66);
  }
  else
  {
    NtfsCleanupAttributeContext(v10, v66);
    memset(v66, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)v8,
      &v60,
      (void *)(v8 + *(unsigned __int16 *)(v8 + 20)),
      *(_DWORD *)(v8 + 16),
      *(_WORD *)(v8 + 12),
      0LL,
      1,
      (PVOID *)v66);
    NtfsCleanupAttributeContext(v11, v66);
    memset(v66, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v60, 0LL, 0, 0LL, 0, (__int64)v66);
  }
  NtfsChangeAttributeValue(a1, a2, 0, 0LL, 0, 1, 1u, 0, 1, a5);
  v12 = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v60, 0, 0LL, 0LL);
  v13 = (__int64)v12;
  v57 = (__int64)v12;
  if ( v12 )
  {
    if ( (*(_DWORD *)(&v12[11].Next + 1) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)&v12[11].Next + 2, 0xFFFFFDDF);
    v13 = (__int64)v12;
    NtfsUpdateScbFromAttribute(a1, (__int64)v12, 0LL);
    NtfsAcquireExclusiveScbEx(a1, v57, 0);
    NtfsSnapshotScb(a1, v57);
  }
  v14 = NtfsCreateScb(a1, a2, *(_DWORD *)v8, (const void **)&v60, 1, 0LL, 0LL);
  v16 = (__int64)v14;
  v68 = v14;
  if ( v14 )
  {
    if ( (*(_DWORD *)(&v14[11].Next + 1) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)&v14[11].Next + 2, 0xFFFFFDDF);
    v16 = (__int64)v14;
    NtfsUpdateScbFromAttribute(a1, (__int64)v14, v8);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v68, 0);
    NtfsSnapshotScb(a1, (__int64)v68);
    v13 = v57;
  }
LABEL_126:
  if ( v16 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v16 + 272) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, v16, 0, 0, 0LL, 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v16 + 264), (struct _CC_FILE_SIZES *)(v16 + 24), v16);
    }
    NtfsWriteFileSizes(a1, v16, 0LL, 0, 1, 1);
  }
  if ( v13 && *(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v13 + 264), (struct _CC_FILE_SIZES *)(v13 + 24), v13);
  }
  NtfsCleanupAttributeContext(v15, v66);
}
