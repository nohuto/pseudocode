/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C0120CF4
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5)
{
  char v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 Scb; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // r9d
  unsigned __int64 v15; // rcx
  __int128 v16; // [rsp+58h] [rbp-50h] BYREF
  char v17; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+18h]
  char v19; // [rsp+C8h] [rbp+20h]

  v19 = a4;
  v16 = 0LL;
  v17 = 0;
  v8 = 0;
  v9 = *a3;
  LOWORD(v16) = 2 * *(unsigned __int8 *)(*a3 + 9LL);
  WORD1(v16) = v16;
  *((_QWORD *)&v16 + 1) = v9 + *(unsigned __int16 *)(v9 + 10);
  v10 = *(_QWORD *)(a2 + 112);
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (unsigned int)&v16, 0, 0LL, (__int64)&v17);
  v12 = Scb;
  v18 = Scb;
  if ( !v10 && *(_QWORD *)(a2 + 112) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 203514LL);
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v12, v9);
  if ( v17
    && (*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 168) + 112LL)))
    && !*(_QWORD *)(v12 + 264) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v15 = a3[4] + *(unsigned __int16 *)(a3[4] + 4LL);
    if ( v15 < a3[8] )
    {
      if ( *(_QWORD *)(v15 + 8) )
        v8 = 1;
    }
  }
  NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, a5, v19);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v13, a3);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203612, v14, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031B5CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203612LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 203612LL);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 168), 0);
}
