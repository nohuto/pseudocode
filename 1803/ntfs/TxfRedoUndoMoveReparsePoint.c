/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x1C02155B8
 * Callers:
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01FD844 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0204CC8 (TxfInsertReparseIsoEntry.c)
 */

void TxfRedoUndoMoveReparsePoint(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  char v11; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  LARGE_INTEGER *Scb; // rax
  __int64 v21; // rbx
  DWORD LowPart; // ecx
  __int64 QuadPart; // rax
  int v24; // edx
  signed __int64 v25; // rcx
  bool v26; // zf
  signed __int64 v27; // r15
  int v28; // ecx
  __int64 v29; // rdx
  bool v30; // zf
  __int64 v31; // [rsp+20h] [rbp-148h]
  __int64 v32; // [rsp+20h] [rbp-148h]
  _QWORD v33[12]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE Buffer[16]; // [rsp+E0h] [rbp-88h] BYREF
  int v35; // [rsp+F0h] [rbp-78h]
  __int64 v36; // [rsp+F4h] [rbp-74h]
  va_list va; // [rsp+190h] [rbp+28h] BYREF

  va_start(va, a4);
  memset(v33, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, a4, (_DWORD *)(a4 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 3232408, v9, (int *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9D00315298LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3232408LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a4 + 8, a4, 3232408LL);
  }
  NtfsCleanupAttributeContext(v8, v33);
  memset(v33, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 3232431, v10, (int *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9E003152AFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3232431LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a3 + 8, a3, 3232431LL);
  }
  v11 = *(_BYTE *)(v33[0] + 8LL);
  NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL), 0);
  TxfMoveReparsePoint(a1, a3, a4, (__int64)v33);
  if ( (a1[99] & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry((__int64)a1, *(_QWORD *)(a4 + 88), 1, a2, *(_DWORD *)(a4 + 164), *(_QWORD *)(a4 + 8), 0);
  v14 = 0LL;
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a4,
    v12,
    v13,
    v31,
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
    v15,
    v16,
    v32,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( (a1[99] & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    v18 = *(_QWORD *)(a3 + 8);
    v19 = *(_QWORD *)(a4 + 88);
    v35 = *(_DWORD *)(a4 + 164);
    v36 = v18;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v19 + 5560), Buffer);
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
      if ( QuadPart <= 0 )
        v14 = QuadPart;
      if ( v14 <= *(_QWORD *)(v21 + 40) )
        goto LABEL_43;
      if ( (LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232533LL);
      v24 = *(_DWORD *)(v21 + 184);
      if ( (v24 & 0x20000) != 0 )
      {
        v25 = *(_QWORD *)(v21 + 448);
        if ( v25 < v14 )
        {
          v26 = (*(_DWORD *)(v21 + 184) & 0x200) == 0;
          goto LABEL_38;
        }
        if ( *(_QWORD *)(v21 + 40) > v14 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v21 + 272) + 16LL) )
          {
            v27 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < v25 )
            {
              if ( (v24 & 0x200) != 0 && v25 != v27 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232533LL);
              *(_QWORD *)(v21 + 448) = v27;
            }
            goto LABEL_42;
          }
          if ( (v24 & 0x200) == 0 )
            goto LABEL_41;
          v26 = v25 == v14;
LABEL_38:
          if ( !v26 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232533LL);
LABEL_41:
          *(_QWORD *)(v21 + 448) = v14;
        }
      }
LABEL_42:
      *(_QWORD *)(v21 + 40) = v14;
LABEL_43:
      *(_QWORD *)(v21 + 32) = 0LL;
      if ( (*(_DWORD *)(v21 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232534LL);
      v28 = *(_DWORD *)(v21 + 184);
      if ( (v28 & 0x20000) == 0 )
        goto LABEL_59;
      v29 = *(_QWORD *)(v21 + 448);
      if ( v29 < 0 )
        goto LABEL_48;
      if ( *(__int64 *)(v21 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v21 + 272) + 16LL) )
        {
          if ( (v28 & 0x200) == 0 )
          {
LABEL_58:
            *(_QWORD *)(v21 + 448) = 0LL;
            goto LABEL_59;
          }
          v30 = v29 == 0;
LABEL_55:
          if ( !v30 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232534LL);
          goto LABEL_58;
        }
        if ( v29 > 0 )
        {
LABEL_48:
          v30 = (*(_DWORD *)(v21 + 184) & 0x200) == 0;
          goto LABEL_55;
        }
      }
LABEL_59:
      *(_QWORD *)(v21 + 40) = 0LL;
      *(_DWORD *)(v21 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream((__int64)a1, v21, 0, 0);
    }
  }
  NtfsCleanupAttributeContext(v17, v33);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL) + 168LL), 0);
}
