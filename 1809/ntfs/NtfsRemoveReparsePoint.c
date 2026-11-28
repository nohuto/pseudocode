/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C01CB910
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01B5B3C (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C022393C (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C0223C80 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C022806C (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C022CD08 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall NtfsRemoveReparsePoint(_QWORD *a1, __int64 a2)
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
  int *v27[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v28; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 96);
  v25 = 0;
  memset(v27, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 672923, v5, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A449BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 672923LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 672923LL);
  }
  v6 = a1[45];
  if ( v6 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint((_DWORD)a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v26 = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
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
      v7 = *(_DWORD *)(a2 + 180);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v25 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(unsigned int *)(a2 + 180), 1, v27);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v11 = *(_QWORD *)(v4 + 40);
    if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 168LL), 0);
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), v10);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 672868LL);
    *(_DWORD *)(a2 + 184) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 672875LL);
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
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
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672895LL);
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
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672895LL);
            *(_QWORD *)(v28 + 448) = v20;
          }
          goto LABEL_45;
        }
        if ( (v17 & 0x200) == 0 )
          goto LABEL_44;
        v19 = v18 == v16;
LABEL_41:
        if ( !v19 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672895LL);
LABEL_44:
        *(_QWORD *)(v28 + 448) = v16;
      }
    }
LABEL_45:
    *(_QWORD *)(v28 + 40) = v16;
LABEL_46:
    *(_QWORD *)(v28 + 32) = 0LL;
    if ( (*(_DWORD *)(v28 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672896LL);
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
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672896LL);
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
    NtfsDeleteInternalAttributeStream((__int64)a1, v28, 0, 0);
  }
  NtfsCleanupAttributeContext(v13, v27);
  if ( v25 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL), 0);
}
