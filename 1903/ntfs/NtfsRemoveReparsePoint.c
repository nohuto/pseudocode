/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C01DD994
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C9940 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C022EA3C (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C022ED80 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C023385C (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C02384D8 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall NtfsRemoveReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rax
  __int16 *Scb; // rax
  __int64 v13; // rcx
  __int16 *v14; // r12
  int *v15; // r13
  int v16; // eax
  signed __int64 v17; // rdi
  int v18; // r8d
  signed __int64 v19; // rdx
  bool v20; // zf
  signed __int64 v21; // r12
  __int64 v22; // rdx
  bool v23; // zf
  int v24; // [rsp+20h] [rbp-108h]
  char v25; // [rsp+70h] [rbp-B8h]
  __int64 v26[3]; // [rsp+78h] [rbp-B0h] BYREF
  PVOID v27[19]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v28; // [rsp+138h] [rbp+10h]
  __int16 *v29; // [rsp+140h] [rbp+18h]

  v4 = *(_QWORD *)(a2 + 96);
  v26[1] = v4;
  v25 = 0;
  memset(v27, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 672856, v5, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A4458LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 672856LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 672856LL);
  }
  v6 = *(_QWORD *)(a1 + 392);
  if ( v6 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint(a1, a2, v27);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v26[0] = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v8,
        v9,
        v24,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        v26,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 180);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v25 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 180), 1, v27);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v11 = *(_QWORD *)(v4 + 40);
    if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 168LL), 0);
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), v10);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 672801LL);
    *(_DWORD *)(a2 + 184) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 672808LL);
  }
  Scb = NtfsCreateScb(a1, a2, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
  v28 = (__int64)Scb;
  if ( Scb )
  {
    v14 = Scb + 248;
    v29 = Scb + 248;
    if ( *((_BYTE *)Scb + 444) != 0 || (Scb[248] & 1) != 0 )
      *((_QWORD *)Scb + 56) = 0LL;
    v15 = (int *)(Scb + 92);
    v16 = *((_DWORD *)Scb + 46);
    if ( (v16 & 0x20000) != 0 && *(__int64 *)(v28 + 24) > 0 && *(__int64 *)(v28 + 448) > 0 )
    {
      if ( (v16 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672827LL);
      *(_QWORD *)(v28 + 448) = 0LL;
    }
    *(_QWORD *)(v28 + 24) = 0LL;
    if ( (*v15 & 0x20000) == 0 || *(__int64 *)(v28 + 32) >= 0 )
      goto LABEL_48;
    v17 = 0LL;
    if ( *(__int64 *)(v28 + 448) <= 0 )
      v17 = *(_QWORD *)(v28 + 448);
    if ( v17 <= *(_QWORD *)(v28 + 40) )
      goto LABEL_48;
    if ( (*v15 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672828LL);
    v18 = *v15;
    if ( (*v15 & 0x20000) != 0 )
    {
      v19 = *(_QWORD *)(v28 + 448);
      if ( v19 < v17 )
      {
        v20 = (*v15 & 0x200) == 0;
        goto LABEL_59;
      }
      if ( *(_QWORD *)(v28 + 40) > v17 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v21 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v21 < v19 )
          {
            if ( (v18 & 0x200) != 0 && v19 != v21 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672828LL);
            *(_QWORD *)(v28 + 448) = v21;
          }
          v14 = v29;
          goto LABEL_47;
        }
        if ( (v18 & 0x200) == 0 )
          goto LABEL_62;
        v20 = v19 == v17;
LABEL_59:
        if ( !v20 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672828LL);
LABEL_62:
        *(_QWORD *)(v28 + 448) = v17;
      }
    }
LABEL_47:
    *(_QWORD *)(v28 + 40) = v17;
LABEL_48:
    *(_QWORD *)(v28 + 32) = 0LL;
    if ( (*v15 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672829LL);
    if ( (*v15 & 0x20000) == 0 )
      goto LABEL_69;
    v22 = *(_QWORD *)(v28 + 448);
    if ( v22 < 0 )
      goto LABEL_56;
    if ( *(__int64 *)(v28 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) )
      {
        if ( (*v15 & 0x200) == 0 )
        {
LABEL_68:
          *(_QWORD *)(v28 + 448) = 0LL;
          goto LABEL_69;
        }
        v23 = v22 == 0;
LABEL_65:
        if ( !v23 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672829LL);
        goto LABEL_68;
      }
      if ( v22 > 0 )
      {
LABEL_56:
        v23 = (*v15 & 0x200) == 0;
        goto LABEL_65;
      }
    }
LABEL_69:
    *(_QWORD *)(v28 + 40) = 0LL;
    *(_DWORD *)(v28 + 240) = 0;
    *(_DWORD *)v14 |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v28, 0, 0);
  }
  NtfsCleanupAttributeContext(v13, v27);
  if ( v25 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL), 0);
}
