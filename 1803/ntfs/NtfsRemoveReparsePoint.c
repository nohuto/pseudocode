/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C01AF5FC
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C019A9E4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C01FB6A8 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01FB9DC (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FF86C (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C020429C (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall NtfsRemoveReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rax
  __int16 *Scb; // rax
  __int64 v13; // rcx
  _DWORD *v14; // r12
  int v15; // ecx
  signed __int64 v16; // rdi
  int v17; // r8d
  signed __int64 v18; // rdx
  bool v19; // zf
  signed __int64 v20; // r15
  int v21; // ecx
  __int64 v22; // rdx
  bool v23; // zf
  __int64 v24; // [rsp+20h] [rbp-F8h]
  char v25; // [rsp+70h] [rbp-A8h]
  __int64 v26; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v27[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v28; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 88);
  v25 = 0;
  memset(v27, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 672105, v5, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A4169LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 672105LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 672105LL);
  }
  v6 = *(_QWORD *)(a1 + 360);
  if ( v6 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint(a1, a2, v27);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v26 = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v8,
        v9,
        v24,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v26,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 164);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v25 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(unsigned int *)(a2 + 164), 1, (__int64)v27);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v11 = *(_QWORD *)(v4 + 40);
    if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 168LL), 0);
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), v10);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 672050LL);
    *(_DWORD *)(a2 + 168) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 672057LL);
  }
  Scb = NtfsCreateScb(a1, a2, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
  v28 = (__int64)Scb;
  if ( Scb )
  {
    v14 = Scb + 248;
    if ( *((_BYTE *)Scb + 444) != 0 || (Scb[248] & 1) != 0 )
      *((_QWORD *)Scb + 56) = 0LL;
    *((_QWORD *)Scb + 3) = 0LL;
    v15 = *((_DWORD *)Scb + 46);
    if ( (v15 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
      goto LABEL_46;
    v16 = 0LL;
    if ( *((__int64 *)Scb + 56) <= 0 )
      v16 = *((_QWORD *)Scb + 56);
    if ( v16 <= *((_QWORD *)Scb + 5) )
      goto LABEL_46;
    if ( (v15 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672077LL);
    v17 = *(_DWORD *)(v28 + 184);
    if ( (v17 & 0x20000) != 0 )
    {
      v18 = *(_QWORD *)(v28 + 448);
      if ( v18 < v16 )
      {
        v19 = (*(_DWORD *)(v28 + 184) & 0x200) == 0;
        goto LABEL_41;
      }
      if ( *(_QWORD *)(v28 + 40) > v16 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v20 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v20 < v18 )
          {
            if ( (v17 & 0x200) != 0 && v18 != v20 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672077LL);
            *(_QWORD *)(v28 + 448) = v20;
          }
          goto LABEL_45;
        }
        if ( (v17 & 0x200) == 0 )
          goto LABEL_44;
        v19 = v18 == v16;
LABEL_41:
        if ( !v19 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672077LL);
LABEL_44:
        *(_QWORD *)(v28 + 448) = v16;
      }
    }
LABEL_45:
    *(_QWORD *)(v28 + 40) = v16;
LABEL_46:
    *(_QWORD *)(v28 + 32) = 0LL;
    if ( (*(_DWORD *)(v28 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672078LL);
    v21 = *(_DWORD *)(v28 + 184);
    if ( (v21 & 0x20000) == 0 )
      goto LABEL_62;
    v22 = *(_QWORD *)(v28 + 448);
    if ( v22 < 0 )
      goto LABEL_51;
    if ( *(__int64 *)(v28 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) )
      {
        if ( (v21 & 0x200) == 0 )
        {
LABEL_61:
          *(_QWORD *)(v28 + 448) = 0LL;
          goto LABEL_62;
        }
        v23 = v22 == 0;
LABEL_58:
        if ( !v23 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672078LL);
        goto LABEL_61;
      }
      if ( v22 > 0 )
      {
LABEL_51:
        v23 = (*(_DWORD *)(v28 + 184) & 0x200) == 0;
        goto LABEL_58;
      }
    }
LABEL_62:
    *(_QWORD *)(v28 + 40) = 0LL;
    *(_DWORD *)(v28 + 240) = 0;
    *v14 |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v28, 0, 0);
  }
  NtfsCleanupAttributeContext(v13, v27);
  if ( v25 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL), 0);
}
