/*
 * XREFs of NtfsStreamRename @ 0x1C01BA5E8
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsParseName @ 0x1C010E8B8 (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C010EA54 (NtfsGetAttributeTypeCode.c)
 *     TxfDereferenceTxfScb @ 0x1C012BC8C (TxfDereferenceTxfScb.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C019E514 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DAF60 (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int16 *v14; // rbx
  __int64 v15; // rdx
  __int16 *v16; // rbx
  __int64 v17; // rcx
  __int16 v18; // r13
  const UNICODE_STRING *v19; // rdi
  __int16 v20; // r12
  __int16 *v21; // rbx
  __int16 *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  __int16 *v26; // rbx
  __int16 *v27; // rbx
  int v28; // ecx
  signed __int64 v29; // rsi
  int v30; // r8d
  signed __int64 v31; // rdx
  bool v32; // zf
  signed __int64 v33; // rdi
  int v34; // edx
  __int16 *v35; // rdi
  __int64 v36; // rcx
  bool v37; // zf
  __int16 *v38; // rbx
  char v39; // [rsp+A8h] [rbp-118h]
  char v40; // [rsp+A9h] [rbp-117h]
  __int16 *v41; // [rsp+B0h] [rbp-110h] BYREF
  int v42; // [rsp+B8h] [rbp-108h]
  char v43[4]; // [rsp+BCh] [rbp-104h] BYREF
  int v44; // [rsp+C0h] [rbp-100h]
  __int64 v45; // [rsp+C8h] [rbp-F8h]
  _QWORD v46[8]; // [rsp+D8h] [rbp-E8h] BYREF
  __int128 v47; // [rsp+128h] [rbp-98h] BYREF
  __int64 v48[12]; // [rsp+138h] [rbp-88h] BYREF

  v41 = 0LL;
  v45 = 0LL;
  v39 = 0;
  v40 = 1;
  if ( !*(_QWORD *)(a1 + 360) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    memset(v48, 0, 0x58uLL);
    memset(v46, 0, sizeof(v46));
    v47 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v47, v11, v43, (__int64)v46)
      || (v46[0] & 1) != 0
      || (v46[0] & 6) == 0
      || (v12 = 510LL, LOWORD(v46[5]) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1000555LL;
        goto LABEL_78;
      }
      goto LABEL_79;
    }
    if ( (v46[0] & 2) != 0
      && (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 64), (const UNICODE_STRING *)&v46[3]) != *(_DWORD *)(a4 + 240) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225508LL, 1000569LL);
      v42 = -1073741788;
      goto LABEL_80;
    }
    if ( *(_DWORD *)(a4 + 240) != 128 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1000584LL;
LABEL_78:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
        goto LABEL_79;
      }
      goto LABEL_79;
    }
    if ( !LOWORD(v46[5]) && (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1000596LL;
        goto LABEL_78;
      }
LABEL_79:
      v42 = -1073741811;
      goto LABEL_80;
    }
    if ( FsRtlAreNamesEqual(
           (PCUNICODE_STRING)(a4 + 248),
           (PCUNICODE_STRING)&v46[5],
           1u,
           *(PCWCH *)(*(_QWORD *)(a1 + 64) + 768LL)) )
    {
      v42 = 0;
      goto LABEL_80;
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
    v42 = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v46[5], 0x80u, a6 != 0, 0, &v41);
    if ( v42 >= 0 )
    {
      v14 = v41;
      if ( *((_DWORD *)v41 + 48)
        || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v41 + 34) + 16LL), &NtfsLarge0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1000691LL;
          goto LABEL_78;
        }
        goto LABEL_79;
      }
      if ( *((_QWORD *)v14 + 4) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1000702LL;
          goto LABEL_78;
        }
        goto LABEL_79;
      }
      if ( *(_DWORD *)(a4 + 240) == 128 && ((*(_DWORD *)(a4 + 184) & 0x6000000) != 0 || *(_QWORD *)(a4 + 592) == -1LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1000715LL);
        v42 = -1073741790;
        goto LABEL_80;
      }
      if ( (v41[222] & 0x4000) == 0
        || *((_DWORD *)v41 + 60) != 128
        || !qword_1C00872F8
        || (int)_guard_dispatch_icall_fptr() < 0
        || (unsigned int)(v44 - 1) > 1 )
      {
        goto LABEL_46;
      }
      if ( qword_1C0087308 )
      {
        v42 = _guard_dispatch_icall_fptr();
        if ( v42 < 0 )
          goto LABEL_80;
LABEL_46:
        v15 = *(_QWORD *)(a3 + 200);
        if ( v15 )
          NtfsAcquireQuotaControl(a1, v15);
        NtfsSnapshotScb(a1, a4);
        v16 = v41;
        NtfsSnapshotScb(a1, (__int64)v41);
        v18 = *(_WORD *)(a4 + 248);
        v19 = (const UNICODE_STRING *)(v16 + 124);
        v20 = v16[124];
        if ( *((_QWORD *)v16 + 3) )
        {
          if ( (*((_DWORD *)v16 + 46) & 8) != 0 )
          {
            if ( v39 )
            {
              NtfsCleanupAttributeContext(v17, v48);
              memset(v48, 0, 0x58uLL);
            }
            v21 = v41;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *((_QWORD *)v41 + 21),
                    (_DWORD *)(*((_QWORD *)v41 + 21) + 8LL),
                    *((_DWORD *)v41 + 60),
                    v19,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v48)
              && (*((_DWORD *)v21 + 124) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                1000818,
                0LL,
                (int *)(*((_QWORD *)v21 + 21) + 8LL),
                *((_QWORD *)v21 + 21),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F4572LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1000818LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v21 + 21) + 8, *((_QWORD *)v21 + 21), 1000818LL);
            }
            if ( !*(_BYTE *)(v48[0] + 8) )
              NtfsConvertToNonresident(a1, a3, v48[0], 1, v48);
          }
          v22 = v41;
          v23 = *((_QWORD *)v41 + 33);
          if ( !v23 )
          {
            NtfsCreateInternalAttributeStream(a1, (__int64)v41, 0, 0, (__int64)&unk_1C005C500, 0LL);
            v23 = *((_QWORD *)v22 + 33);
          }
          NtfsDeleteAllocation(a1, v23, (__int64)v41, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v17, v48);
        v39 = 0;
        if ( !v18 )
        {
          v24 = *(_QWORD *)(a4 + 32);
          if ( v24 )
            NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, 0LL, v24, 0LL);
        }
        if ( !v20 )
        {
          v25 = *(_QWORD *)(a4 + 32);
          if ( v25 )
            NtfsPostUsnChangeWithOverrideOption(a1, (__int64)v41, 3u, 0, 0LL, v25, 0LL);
        }
        NtfsRenameAttributePriv((_QWORD *)a1, a4, (__int64)v41, v18 == 0, *(_WORD *)(a4 + 444));
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000u, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a2 + 80) |= 0x1000u;
        if ( !v18 || !v20 )
          NtfsUpdateDefaultDataScb(a4, (__int64)v41);
        v40 = 0;
        goto LABEL_80;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1000755LL);
      v42 = -1073741808;
    }
LABEL_80:
    if ( v39 )
      NtfsCleanupAttributeContext(v12, v48);
    v26 = v41;
    if ( !v41 )
      return (unsigned int)v42;
    NtfsDecrementCloseCounts(a1, (__int64)v41, 0, 1, 0, 1, 0LL);
    if ( v40 )
      return (unsigned int)v42;
    if ( *((_BYTE *)v26 + 444) || (*((_DWORD *)v26 + 124) & 1) != 0 )
      *((_QWORD *)v41 + 56) = 0LL;
    v27 = v41;
    *((_QWORD *)v41 + 3) = 0LL;
    v28 = *((_DWORD *)v27 + 46);
    if ( (v28 & 0x20000) == 0 || *((__int64 *)v27 + 4) >= 0 )
      goto LABEL_114;
    v29 = 0LL;
    if ( *((__int64 *)v27 + 56) <= 0 )
      v29 = *((_QWORD *)v27 + 56);
    if ( v29 <= *((_QWORD *)v27 + 5) )
    {
LABEL_114:
      *((_QWORD *)v41 + 4) = 0LL;
      if ( (*((_DWORD *)v27 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1001038LL);
      v34 = *((_DWORD *)v27 + 46);
      if ( (v34 & 0x20000) == 0 )
        goto LABEL_129;
      v35 = v41;
      v36 = *((_QWORD *)v41 + 56);
      if ( v36 >= 0 )
      {
        if ( *((__int64 *)v41 + 5) <= 0 || *(_QWORD *)(*((_QWORD *)v41 + 34) + 16LL) && v36 <= 0 )
          goto LABEL_129;
        if ( (v34 & 0x200) == 0 )
        {
LABEL_128:
          *((_QWORD *)v35 + 56) = 0LL;
LABEL_129:
          v38 = v41;
          *((_QWORD *)v41 + 5) = 0LL;
          *((_DWORD *)v38 + 60) = 0;
          *((_DWORD *)v38 + 124) |= 0x40u;
          NtfsTeardownStructures(a1, (__int64)v38, 0LL, 0, 0LL);
          return (unsigned int)v42;
        }
        v37 = v36 == 0;
      }
      else
      {
        v37 = (*((_DWORD *)v27 + 46) & 0x200) == 0;
      }
      if ( !v37 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1001038LL);
      goto LABEL_128;
    }
    if ( (v28 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1001037LL);
    v30 = *((_DWORD *)v27 + 46);
    if ( (v30 & 0x20000) != 0 )
    {
      v31 = *((_QWORD *)v27 + 56);
      if ( v31 < v29 )
      {
        v32 = (*((_DWORD *)v27 + 46) & 0x200) == 0;
        goto LABEL_109;
      }
      if ( *((_QWORD *)v27 + 5) > v29 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v41 + 34) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v33 < v31 )
          {
            if ( (v30 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1001037LL);
            *((_QWORD *)v27 + 56) = v33;
          }
          goto LABEL_113;
        }
        if ( (v30 & 0x200) == 0 )
          goto LABEL_112;
        v32 = v31 == v29;
LABEL_109:
        if ( !v32 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1001037LL);
LABEL_112:
        *((_QWORD *)v27 + 56) = v29;
      }
    }
LABEL_113:
    *((_QWORD *)v27 + 5) = v29;
    goto LABEL_114;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1000526LL);
  return 3222863962LL;
}
