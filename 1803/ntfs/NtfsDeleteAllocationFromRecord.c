/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C00E52F0
 * Callers:
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(__int64 a1, __int64 a2, __int64 *a3, char a4, char a5)
{
  char v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 Scb; // rax
  __int64 v12; // rbx
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // rcx
  int v16; // r9d
  unsigned __int64 v17; // rcx
  _WORD v18[4]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+60h] [rbp-48h]
  char v20; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+18h]
  char v22; // [rsp+C8h] [rbp+20h]

  v22 = a4;
  v8 = 0;
  v9 = *a3;
  v18[0] = 2 * *(unsigned __int8 *)(*a3 + 9);
  v18[1] = v18[0];
  v19 = v9 + *(unsigned __int16 *)(v9 + 10);
  v10 = *(_QWORD *)(a2 + 104);
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (unsigned int)v18, 0, 0LL, (__int64)&v20);
  v12 = Scb;
  v21 = Scb;
  if ( !v10 && *(_QWORD *)(a2 + 104) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 203140LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 203140LL);
  }
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v12, v9, v14);
  if ( v20
    && (*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 168) + 104LL)))
    && !*(_QWORD *)(v12 + 264) )
  {
    LOBYTE(v13) = 1;
    NtfsCreateInternalAttributeStream(a1, v12, v13, 0, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v17 = a3[4] + *(unsigned __int16 *)(a3[4] + 4);
    if ( v17 < a3[8] )
    {
      if ( *(_QWORD *)(v17 + 8) )
        v8 = 1;
    }
  }
  NtfsDeleteAllocation(a1, -1, a5, v22);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v15, a3);
    memset(a3, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v12 + 168),
            (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
            *(_DWORD *)(v12 + 240),
            (PCUNICODE_STRING)(v12 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)a3)
      && (*(_DWORD *)(v12 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203238, v16, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000319E6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203238LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 203238LL);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 168), 0);
}
