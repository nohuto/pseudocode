/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C0206A10
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148CC8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F0290 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C0259CE8 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C025A01C (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025EBA8 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0263750 (TxfClearTxnVisibleReparseIsoEntry.c)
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
  PSLIST_ENTRY Scb; // rax
  __int64 v13; // rcx
  PSLIST_ENTRY v14; // r15
  __int64 v15; // r10
  _SLIST_ENTRY *v16; // r12
  int *v17; // rsi
  int v18; // eax
  int v19; // r8d
  signed __int64 *v20; // r9
  signed __int64 v21; // rcx
  signed __int64 *v22; // r14
  signed __int64 v23; // r11
  bool v24; // zf
  signed __int64 v25; // rbx
  int v26; // ecx
  _QWORD *v27; // r8
  __int64 v28; // r9
  bool v29; // zf
  __int64 v30; // [rsp+20h] [rbp-F8h]
  char v31; // [rsp+70h] [rbp-A8h]
  __int64 v32; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v33[19]; // [rsp+80h] [rbp-98h] BYREF
  PSLIST_ENTRY v34; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 96);
  v31 = 0;
  memset(v33, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 673308, v5, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A461CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673308LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 673308LL);
  }
  v6 = *(_QWORD *)(a1 + 392);
  if ( v6 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint(a1, a2, v33);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v32 = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v8,
        v9,
        v30,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v32,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 180);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v31 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(unsigned int *)(a2 + 180), 1, (__int64)v33);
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
    *(_DWORD *)(a2 + 184) |= 4u;
  }
  Scb = NtfsCreateScb(a1, a2, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
  v14 = Scb;
  v15 = (__int64)Scb;
  v34 = Scb;
  if ( Scb )
  {
    v16 = Scb + 31;
    if ( *((_BYTE *)&Scb[27].Next + 12) != 0 || ((__int64)Scb[31].Next & 1) != 0 )
      Scb[28].Next = 0LL;
    v17 = (int *)(&Scb[11].Next + 1);
    v18 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v18 & 0x20000) != 0 && *((__int64 *)&v14[1].Next + 1) > 0 && (__int64)v14[28].Next > 0 )
    {
      if ( (v18 & 0x200) != 0 )
        v15 = (__int64)v34;
      v14[28].Next = 0LL;
    }
    *(_QWORD *)(v15 + 24) = 0LL;
    v19 = *v17;
    if ( (*v17 & 0x20000) == 0 || *(__int64 *)(v15 + 32) >= 0 )
      goto LABEL_40;
    v20 = (signed __int64 *)(v15 + 448);
    v21 = 0LL;
    if ( *(__int64 *)(v15 + 448) <= 0 )
      v21 = *(_QWORD *)(v15 + 448);
    v22 = (signed __int64 *)(v15 + 40);
    if ( v21 <= *(_QWORD *)(v15 + 40) )
      goto LABEL_40;
    if ( (v19 & 0x200) != 0 )
    {
      v19 = *((_DWORD *)&v14[11].Next + 2);
      v15 = (__int64)v34;
    }
    if ( (v19 & 0x20000) != 0 )
    {
      v23 = *v20;
      if ( *v20 < v21 )
      {
        v24 = (v19 & 0x200) == 0;
        goto LABEL_47;
      }
      if ( *v22 > v21 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) && v21 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v25 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v25 < v23 )
          {
            if ( (v19 & 0x200) != 0 )
              v15 = (__int64)v34;
            *v20 = v25;
          }
          goto LABEL_39;
        }
        if ( (v19 & 0x200) == 0 )
          goto LABEL_49;
        v24 = v23 == v21;
LABEL_47:
        if ( !v24 )
          v15 = (__int64)v34;
LABEL_49:
        *v20 = v21;
      }
    }
LABEL_39:
    *v22 = v21;
LABEL_40:
    *(_QWORD *)(v15 + 32) = 0LL;
    v26 = *v17;
    if ( (*v17 & 0x200) != 0 )
    {
      v26 = *((_DWORD *)&v14[11].Next + 2);
      v15 = (__int64)v34;
    }
    if ( (v26 & 0x20000) == 0 )
      goto LABEL_59;
    v27 = (_QWORD *)(v15 + 448);
    v28 = *(_QWORD *)(v15 + 448);
    if ( v28 < 0 )
      goto LABEL_44;
    if ( *(__int64 *)(v15 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) )
      {
        if ( (v26 & 0x200) == 0 )
        {
LABEL_58:
          *v27 = 0LL;
          goto LABEL_59;
        }
        v29 = v28 == 0;
LABEL_56:
        if ( !v29 )
          v15 = (__int64)v34;
        goto LABEL_58;
      }
      if ( v28 > 0 )
      {
LABEL_44:
        v29 = (v26 & 0x200) == 0;
        goto LABEL_56;
      }
    }
LABEL_59:
    *(_QWORD *)(v15 + 40) = 0LL;
    *(_DWORD *)(v15 + 240) = 0;
    LODWORD(v16->Next) |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v15, 0, 0);
  }
  NtfsCleanupAttributeContext(v13, v33);
  if ( v31 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL), 0);
}
