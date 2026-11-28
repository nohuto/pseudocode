/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x1C02761BC
 * Callers:
 *     TxfRedoMoveAttr @ 0x1C0272398 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027E154 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfMoveReparsePoint @ 0x1C025C794 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0264870 (TxfInsertReparseIsoEntry.c)
 */

void TxfRedoUndoMoveReparsePoint(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  char v11; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // edi
  __int64 v19; // rsi
  PSLIST_ENTRY Scb; // rax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // ecx
  signed __int64 v24; // r8
  signed __int64 v25; // r10
  signed __int64 v26; // r11
  int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // [rsp+20h] [rbp-148h]
  __int64 v30; // [rsp+20h] [rbp-148h]
  _QWORD v31[12]; // [rsp+80h] [rbp-E8h] BYREF
  _DWORD Buffer[24]; // [rsp+E0h] [rbp-88h] BYREF
  va_list va; // [rsp+190h] [rbp+28h] BYREF

  va_start(va, a4);
  memset(v31, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, a4, (_DWORD *)(a4 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 3232429, v9, (int *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9D003152ADLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3232429LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a4 + 8, a4, 3232429LL);
  }
  NtfsCleanupAttributeContext(v8, v31);
  memset(v31, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 3232452, v10, (int *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9E003152C4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3232452LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a3 + 8, a3, 3232452LL);
  }
  v11 = *(_BYTE *)(v31[0] + 8LL);
  NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL), 0);
  TxfMoveReparsePoint(a1, a3, a4, v31);
  if ( (a1[107] & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry((__int64)a1, *(_QWORD *)(a4 + 96), 1, a2, *(_DWORD *)(a4 + 180), *(_QWORD *)(a4 + 8), 0);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a4,
    v12,
    v13,
    v29,
    0,
    (*(_DWORD *)(a4 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a3,
    v14,
    v15,
    v30,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( (a1[107] & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    v17 = *(_QWORD *)(a3 + 8);
    v18 = *(_DWORD *)(a4 + 180);
    v19 = *(_QWORD *)(a4 + 96);
    memset(Buffer, 0, 0x58uLL);
    Buffer[4] = v18;
    *(_QWORD *)&Buffer[5] = v17;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v19 + 5912), Buffer);
  }
  if ( v11 )
  {
    Scb = NtfsCreateScb((__int64)a1, a3, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v21 = (__int64)Scb;
    if ( Scb )
    {
      LODWORD(Scb[15].Next) = 0;
      v22 = *((_DWORD *)&Scb[11].Next + 2);
      v23 = v22;
      if ( (v22 & 0x20000) != 0 && *(__int64 *)(v21 + 24) > 0 && *(__int64 *)(v21 + 448) > 0 )
      {
        if ( (v22 & 0x200) != 0 )
          v23 = *(_DWORD *)(v21 + 184);
        *(_QWORD *)(v21 + 448) = 0LL;
      }
      *(_QWORD *)(v21 + 24) = 0LL;
      if ( (v23 & 0x20000) == 0 || *(__int64 *)(v21 + 32) >= 0 )
        goto LABEL_39;
      v24 = 0LL;
      if ( *(__int64 *)(v21 + 448) <= 0 )
        v24 = *(_QWORD *)(v21 + 448);
      if ( v24 <= *(_QWORD *)(v21 + 40) )
        goto LABEL_39;
      if ( (v23 & 0x200) != 0 )
        v23 = *(_DWORD *)(v21 + 184);
      if ( (v23 & 0x20000) != 0 )
      {
        v25 = *(_QWORD *)(v21 + 448);
        if ( v25 < v24 )
        {
LABEL_37:
          *(_QWORD *)(v21 + 448) = v24;
          goto LABEL_38;
        }
        if ( *(_QWORD *)(v21 + 40) > v24 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v21 + 272) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < v25 )
              *(_QWORD *)(v21 + 448) = v26;
            goto LABEL_38;
          }
          goto LABEL_37;
        }
      }
LABEL_38:
      *(_QWORD *)(v21 + 40) = v24;
LABEL_39:
      *(_QWORD *)(v21 + 32) = 0LL;
      v27 = *(_DWORD *)(v21 + 184);
      if ( (v27 & 0x200) != 0 )
        v27 = *(_DWORD *)(v21 + 184);
      if ( (v27 & 0x20000) != 0 )
      {
        v28 = *(_QWORD *)(v21 + 448);
        if ( v28 < 0 || *(__int64 *)(v21 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v21 + 272) + 16LL) || v28 > 0) )
          *(_QWORD *)(v21 + 448) = 0LL;
      }
      *(_QWORD *)(v21 + 40) = 0LL;
      *(_DWORD *)(v21 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream((__int64)a1, v21, 0, 0);
    }
  }
  NtfsCleanupAttributeContext(v16, v31);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL) + 168LL), 0);
}
