/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C0224E40
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C0224CC4 (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsMoveMcb @ 0x1C0048F48 (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0108C60 (NtfsDeleteAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int **a5)
{
  int *v8; // r14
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
  unsigned __int64 *v23; // r14
  int v24; // edx
  signed __int64 v25; // r8
  signed __int64 v26; // rcx
  bool v27; // zf
  signed __int64 v28; // rcx
  unsigned __int64 v29; // rax
  signed __int64 v30; // rdx
  int v31; // ecx
  signed __int64 v32; // rbx
  int v33; // r9d
  signed __int64 v34; // rdx
  bool v35; // zf
  signed __int64 v36; // r14
  PSLIST_ENTRY v37; // rax
  int v38; // edx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int16 *i; // r14
  unsigned int v42; // r8d
  __int64 v43; // rdx
  char v44; // al
  __int64 v45; // rcx
  __int64 v46; // r9
  signed __int64 *v47; // r14
  int v48; // ecx
  __int64 v49; // rdi
  int v50; // r8d
  signed __int64 v51; // rdx
  bool v52; // zf
  signed __int64 v53; // r12
  __int64 v54; // rdx
  bool v55; // zf
  SIZE_T Length; // [rsp+48h] [rbp-120h]
  size_t Size; // [rsp+58h] [rbp-110h]
  __int64 v58; // [rsp+88h] [rbp-E0h]
  __int64 v59; // [rsp+90h] [rbp-D8h]
  UNICODE_STRING v60; // [rsp+98h] [rbp-D0h] BYREF
  signed __int64 *v61; // [rsp+A8h] [rbp-C0h]
  __int16 *v62; // [rsp+B0h] [rbp-B8h]
  __int64 *v63; // [rsp+B8h] [rbp-B0h]
  __int64 v64; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+D0h] [rbp-98h] BYREF
  __int16 *v67; // [rsp+D8h] [rbp-90h]
  __int64 v68[12]; // [rsp+E0h] [rbp-88h] BYREF
  char v69; // [rsp+188h] [rbp+20h]

  v8 = *a5;
  memset(v68, 0, 0x58uLL);
  v60.Buffer = (PWCH)((char *)v8 + *((unsigned __int16 *)v8 + 5));
  v60.Length = 2 * *((unsigned __int8 *)v8 + 9);
  v60.MaximumLength = v60.Length;
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *v8, &v60, 0LL, 0, 0LL, 0, (__int64)v68);
  v69 = v9;
  if ( *((_BYTE *)v8 + 8) )
  {
    v66 = -1LL;
    if ( !v9 )
    {
      LODWORD(Length) = 0;
      NtfsCreateNonresidentWithValue(
        a1,
        a3,
        *v8,
        (__int128 *)&v60,
        0LL,
        Length,
        *((_WORD *)v8 + 6),
        0LL,
        1,
        0,
        (__int64)v68);
    }
    Scb = NtfsCreateScb(a1, a3, *v8, (const void **)&v60, 0, 0LL, 0LL);
    v59 = (__int64)Scb;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
    if ( (*((_DWORD *)Scb + 46) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)Scb + 46, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v18);
    NtfsSnapshotScb(a1, (__int64)Scb);
    if ( !v69 )
    {
      NtfsCleanupAttributeContext(v19, v68);
      memset(v68, 0, 0x58uLL);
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
              (__int64)v68)
        && (*((_DWORD *)Scb + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2653859,
          v20,
          (int *)(*((_QWORD *)Scb + 21) + 8LL),
          *((_QWORD *)Scb + 21),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287EA3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2653859LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 21) + 8, *((_QWORD *)Scb + 21), 2653859LL);
      }
    }
    v21 = NtfsCreateScb(a1, a2, *((_DWORD *)Scb + 60), (const void **)Scb + 31, 0, 0LL, 0LL);
    v58 = (__int64)v21;
    v67 = v21;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v21, 0);
    if ( (*((_DWORD *)v21 + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v21, (__int64)v8, v22);
    NtfsSnapshotScb(a1, (__int64)v21);
    NtfsPreloadAllocationInternal(a1, (__int64)v21, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    NtfsMoveMcb((__int64)v21, (__int64)Scb);
    *((_DWORD *)Scb + 109) = *((_DWORD *)v21 + 109);
    v62 = Scb + 222;
    Scb[222] = v21[222];
    *((_BYTE *)Scb + 446) = *((_BYTE *)v21 + 446);
    v23 = (unsigned __int64 *)(Scb + 224);
    v61 = (signed __int64 *)(Scb + 224);
    *((_QWORD *)Scb + 56) = *((_QWORD *)v21 + 56);
    *((_QWORD *)Scb + 57) = *((_QWORD *)v21 + 57);
    v63 = (__int64 *)(Scb + 12);
    *((_QWORD *)Scb + 3) = *((_QWORD *)v21 + 3);
    if ( (*((_DWORD *)Scb + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653911LL);
    v24 = *((_DWORD *)Scb + 46);
    if ( (v24 & 0x20000) == 0 )
    {
LABEL_47:
      v30 = *((_QWORD *)v21 + 5);
      *((_QWORD *)Scb + 5) = v30;
      v31 = *((_DWORD *)Scb + 46);
      if ( (v31 & 0x20000) == 0 )
        goto LABEL_74;
      v32 = *((_QWORD *)v21 + 4);
      if ( *((_QWORD *)Scb + 4) >= v32 )
        goto LABEL_74;
      if ( v32 >= (__int64)*v23 )
        v32 = *v23;
      if ( v32 <= v30 )
      {
LABEL_74:
        *((_QWORD *)Scb + 4) = *(_QWORD *)(v58 + 32);
        if ( *v62 < 0 && (*(_DWORD *)(a3 + 176) & 0x200) == 0 )
        {
          v37 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
          v38 = ~*((_DWORD *)&v37[2].Next + 3) & 0x200;
          *((_DWORD *)&v37[2].Next + 3) |= v38;
          *((_DWORD *)&v37[2].Next + 2) |= v38 & *(_DWORD *)(a3 + 176);
          HIDWORD(v37->Next) |= 0x10u;
          *(_DWORD *)(a3 + 176) |= 0x200u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 2653934LL);
          *(_DWORD *)(a3 + 184) |= 4u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 2653934LL);
          *(_DWORD *)(a3 + 4) |= 0x10u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 2653934LL);
          *(_DWORD *)(a1 + 12) |= 4u;
        }
        v39 = *v63;
        if ( *v63 )
        {
          v65 = 0LL;
          v64 = v39 >> *(_BYTE *)(*((_QWORD *)Scb + 22) + 480LL);
          NtfsAddAttributeAllocation(a1, (__int64)Scb, v68, &v65, (char **)&v64, 0);
        }
        NtfsWriteFileSizes(a1, (__int64)Scb, 0LL, 1, 1, 1);
        NtfsDeleteAttributeAllocation(a1, v58, v40, &v66, a5, 1);
        for ( i = v67; ; NtfsDeleteAttributeRecord((_QWORD *)a1, *((_QWORD *)i + 21), 3, a5) )
        {
          v42 = *((_DWORD *)i + 60);
          v43 = *((_QWORD *)i + 21);
          if ( a5[5] )
          {
            LODWORD(Size) = 0;
            v44 = NtfsLookupExternalAttribute(
                    a1,
                    v43,
                    v42,
                    (const UNICODE_STRING *)(i + 124),
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)a5);
          }
          else
          {
            v44 = NtfsLookupInFileRecord(a1, v43, 0LL, v42, (PCUNICODE_STRING)(i + 124), 0LL, 0, 0LL, 0, (__int64)a5);
          }
          if ( !v44 )
            break;
        }
        NtfsCleanupAttributeContext(v45, a5);
        memset(a5, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *((_QWORD *)i + 21),
                (_DWORD *)(*((_QWORD *)i + 21) + 8LL),
                *(_DWORD *)(v58 + 240),
                (PCUNICODE_STRING)(i + 124),
                0LL,
                0,
                0LL,
                0,
                (__int64)a5)
          && (*(_DWORD *)(v58 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            2654017,
            v46,
            (int *)(*(_QWORD *)(v58 + 168) + 8LL),
            *(_QWORD *)(v58 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287F41LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2654017LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v58 + 168) + 8, *(_QWORD *)(v58 + 168), 2654017LL);
        }
        v47 = (signed __int64 *)(v58 + 448);
        *(_QWORD *)(v58 + 448) = 0LL;
        *(_QWORD *)(v58 + 24) = 0LL;
        v48 = *(_DWORD *)(v58 + 184);
        if ( (v48 & 0x20000) == 0 || *(__int64 *)(v58 + 32) >= 0 )
          goto LABEL_123;
        v49 = 0LL;
        if ( *v47 <= 0 )
          v49 = *v47;
        if ( v49 <= *(_QWORD *)(v58 + 40) )
          goto LABEL_123;
        if ( (v48 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2654028LL);
        v50 = *(_DWORD *)(v58 + 184);
        if ( (v50 & 0x20000) != 0 )
        {
          v51 = *v47;
          if ( *v47 < v49 )
          {
            v52 = (*(_DWORD *)(v58 + 184) & 0x200) == 0;
            goto LABEL_118;
          }
          if ( *(_QWORD *)(v58 + 40) > v49 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v58 + 272) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v53 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v53 < v51 )
              {
                if ( (v50 & 0x200) != 0 && v51 != v53 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2654028LL);
                *v47 = v53;
              }
              goto LABEL_122;
            }
            if ( (v50 & 0x200) == 0 )
              goto LABEL_121;
            v52 = v51 == v49;
LABEL_118:
            if ( !v52 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2654028LL);
LABEL_121:
            *v47 = v49;
          }
        }
LABEL_122:
        *(_QWORD *)(v58 + 40) = v49;
LABEL_123:
        *(_QWORD *)(v58 + 32) = 0LL;
        if ( (*(_DWORD *)(v58 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2654029LL);
        v15 = *(unsigned int *)(v58 + 184);
        if ( (v15 & 0x20000) == 0 )
          goto LABEL_139;
        v54 = *v47;
        if ( *v47 < 0 )
          goto LABEL_128;
        if ( *(__int64 *)(v58 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v58 + 272) + 16LL) )
          {
            if ( (v15 & 0x200) == 0 )
            {
LABEL_138:
              *v47 = 0LL;
              goto LABEL_139;
            }
            v55 = v54 == 0;
LABEL_135:
            if ( !v55 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2654029LL);
            goto LABEL_138;
          }
          if ( v54 > 0 )
          {
LABEL_128:
            v55 = (*(_DWORD *)(v58 + 184) & 0x200) == 0;
            goto LABEL_135;
          }
        }
LABEL_139:
        *(_QWORD *)(v58 + 40) = 0LL;
        *(_QWORD *)(v58 + 456) = 0LL;
        goto LABEL_140;
      }
      if ( (v31 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653912LL);
      v33 = *((_DWORD *)Scb + 46);
      if ( (v33 & 0x20000) != 0 )
      {
        v34 = *v23;
        if ( (__int64)*v23 < v32 )
        {
          v35 = (*((_DWORD *)Scb + 46) & 0x200) == 0;
          goto LABEL_69;
        }
        if ( *((_QWORD *)Scb + 5) > v32 )
        {
          if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) && v32 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v36 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v34 )
            {
              if ( (v33 & 0x200) != 0 && v34 != v36 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653912LL);
              *v61 = v36;
            }
            goto LABEL_73;
          }
          if ( (v33 & 0x200) == 0 )
            goto LABEL_72;
          v35 = v34 == v32;
LABEL_69:
          if ( !v35 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653912LL);
LABEL_72:
          *v23 = v32;
        }
      }
LABEL_73:
      *((_QWORD *)Scb + 5) = v32;
      goto LABEL_74;
    }
    v25 = *v23;
    v26 = *((_QWORD *)v21 + 5);
    if ( (__int64)*v23 >= v26 )
    {
      if ( *((_QWORD *)Scb + 5) <= v26 )
        goto LABEL_47;
      if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) && v26 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v28 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v28 >= v25 )
          goto LABEL_47;
        if ( (v24 & 0x200) != 0 && v25 != v28 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653911LL);
        v29 = (*((_QWORD *)v21 + 5) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_46;
      }
      if ( (v24 & 0x200) == 0 )
      {
LABEL_45:
        v29 = *((_QWORD *)v21 + 5);
LABEL_46:
        *v23 = v29;
        goto LABEL_47;
      }
      v27 = v25 == v26;
    }
    else
    {
      v27 = (*((_DWORD *)Scb + 46) & 0x200) == 0;
    }
    if ( !v27 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653911LL);
    goto LABEL_45;
  }
  if ( v9 )
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      a3,
      0,
      (char *)v8 + *((unsigned __int16 *)v8 + 10),
      v8[4],
      1,
      1,
      0,
      1,
      v68);
  }
  else
  {
    NtfsCleanupAttributeContext(v10, v68);
    memset(v68, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *v8,
      &v60,
      (char *)v8 + *((unsigned __int16 *)v8 + 10),
      v8[4],
      *((_WORD *)v8 + 6),
      0LL,
      1,
      (PVOID *)v68);
    NtfsCleanupAttributeContext(v11, v68);
    memset(v68, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *v8, &v60, 0LL, 0, 0LL, 0, (__int64)v68);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, 0LL, 0, 1, 1, 0, 1, (__int64 *)a5);
  v12 = NtfsCreateScb(a1, a3, *v8, (const void **)&v60, 0, 0LL, 0LL);
  v59 = (__int64)v12;
  if ( v12 )
  {
    if ( (*((_DWORD *)v12 + 46) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v12 + 46, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)v12, 0LL, v13);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v59, 0);
    NtfsSnapshotScb(a1, v59);
  }
  v14 = NtfsCreateScb(a1, a2, *v8, (const void **)&v60, 1, 0LL, 0LL);
  v58 = (__int64)v14;
  if ( v14 )
  {
    if ( (*((_DWORD *)v14 + 46) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v14 + 46, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)v14, (__int64)v8, v16);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v58, 0);
    NtfsSnapshotScb(a1, v58);
  }
LABEL_140:
  if ( v58 && *(_QWORD *)(*(_QWORD *)(v58 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v58, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v58 + 264), (struct _CC_FILE_SIZES *)(v58 + 24), v58);
  }
  if ( v58 )
    NtfsWriteFileSizes(a1, v58, 0LL, 0, 1, 1);
  if ( v59 && *(_QWORD *)(*(_QWORD *)(v59 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v59, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v59 + 264), (struct _CC_FILE_SIZES *)(v59 + 24), v59);
  }
  NtfsCleanupAttributeContext(v15, v68);
}
