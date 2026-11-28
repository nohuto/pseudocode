/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x1C024A278
 * Callers:
 *     TxfRedoMoveAttr @ 0x1C024649C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfMoveReparsePoint @ 0x1C0230738 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0238848 (TxfInsertReparseIsoEntry.c)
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
  LARGE_INTEGER *Scb; // rax
  __int64 v21; // rbx
  DWORD LowPart; // ecx
  __int64 QuadPart; // rax
  __int64 v24; // rdi
  int v25; // edx
  signed __int64 v26; // rcx
  bool v27; // zf
  signed __int64 v28; // r15
  int v29; // ecx
  __int64 v30; // rdx
  bool v31; // zf
  int v32; // [rsp+20h] [rbp-148h]
  int v33; // [rsp+20h] [rbp-148h]
  __int64 v34[12]; // [rsp+80h] [rbp-E8h] BYREF
  _DWORD Buffer[24]; // [rsp+E0h] [rbp-88h] BYREF
  va_list va; // [rsp+190h] [rbp+28h] BYREF

  va_start(va, a4);
  memset(v34, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, a4, (_DWORD *)(a4 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 3232405, v9, (int *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9D00315295LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3232405LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a4 + 8, a4, 3232405LL);
  }
  NtfsCleanupAttributeContext(v8, v34);
  memset(v34, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 3232428, v10, (int *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9E003152ACLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3232428LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a3 + 8, a3, 3232428LL);
  }
  v11 = *(_BYTE *)(v34[0] + 8);
  NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL), 0);
  TxfMoveReparsePoint(a1, a3, a4, v34);
  if ( (a1[107] & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry((__int64)a1, *(_QWORD *)(a4 + 96), 1, a2, *(_DWORD *)(a4 + 180), *(_QWORD *)(a4 + 8), 0);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a4,
    v12,
    v13,
    v32,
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
    v33,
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
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v19 + 5840), Buffer);
  }
  if ( v11 )
  {
    Scb = (LARGE_INTEGER *)NtfsCreateScb((__int64)a1, a3, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v21 = (__int64)Scb;
    if ( Scb )
    {
      Scb[30].LowPart = 0;
      Scb[3] = NtfsLarge0;
      LowPart = Scb[23].LowPart;
      if ( (LowPart & 0x20000) == 0 || Scb[4].QuadPart >= 0 )
        goto LABEL_43;
      QuadPart = Scb[56].QuadPart;
      v24 = 0LL;
      if ( QuadPart <= 0 )
        v24 = QuadPart;
      if ( v24 <= *(_QWORD *)(v21 + 40) )
        goto LABEL_43;
      if ( (LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232530LL);
      v25 = *(_DWORD *)(v21 + 184);
      if ( (v25 & 0x20000) != 0 )
      {
        v26 = *(_QWORD *)(v21 + 448);
        if ( v26 < v24 )
        {
          v27 = (*(_DWORD *)(v21 + 184) & 0x200) == 0;
          goto LABEL_38;
        }
        if ( *(_QWORD *)(v21 + 40) > v24 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v21 + 272) + 16LL) )
          {
            v28 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < v26 )
            {
              if ( (v25 & 0x200) != 0 && v26 != v28 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232530LL);
              *(_QWORD *)(v21 + 448) = v28;
            }
            goto LABEL_42;
          }
          if ( (v25 & 0x200) == 0 )
            goto LABEL_41;
          v27 = v26 == v24;
LABEL_38:
          if ( !v27 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232530LL);
LABEL_41:
          *(_QWORD *)(v21 + 448) = v24;
        }
      }
LABEL_42:
      *(_QWORD *)(v21 + 40) = v24;
LABEL_43:
      *(_QWORD *)(v21 + 32) = 0LL;
      if ( (*(_DWORD *)(v21 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232531LL);
      v29 = *(_DWORD *)(v21 + 184);
      if ( (v29 & 0x20000) == 0 )
        goto LABEL_59;
      v30 = *(_QWORD *)(v21 + 448);
      if ( v30 < 0 )
        goto LABEL_48;
      if ( *(__int64 *)(v21 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v21 + 272) + 16LL) )
        {
          if ( (v29 & 0x200) == 0 )
          {
LABEL_58:
            *(_QWORD *)(v21 + 448) = 0LL;
            goto LABEL_59;
          }
          v31 = v30 == 0;
LABEL_55:
          if ( !v31 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232531LL);
          goto LABEL_58;
        }
        if ( v30 > 0 )
        {
LABEL_48:
          v31 = (*(_DWORD *)(v21 + 184) & 0x200) == 0;
          goto LABEL_55;
        }
      }
LABEL_59:
      *(_QWORD *)(v21 + 40) = 0LL;
      *(_DWORD *)(v21 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream((__int64)a1, v21, 0, 0);
    }
  }
  NtfsCleanupAttributeContext(v16, v34);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL) + 168LL), 0);
}
