/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C011BA70
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(__int64 a1, __int64 a2, __int64 *a3, char a4, char a5)
{
  char v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 Scb; // rax
  __int64 v12; // rbx
  _FILE_OBJECT *v13; // rdx
  __int64 v14; // rcx
  int v15; // r9d
  unsigned __int64 v16; // rcx
  _QWORD v17[10]; // [rsp+58h] [rbp-50h] BYREF
  char v18; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+18h]
  char v20; // [rsp+C8h] [rbp+20h]

  v20 = a4;
  v17[0] = 0LL;
  v8 = 0;
  v9 = *a3;
  LOWORD(v17[0]) = 2 * *(unsigned __int8 *)(*a3 + 9);
  WORD1(v17[0]) = v17[0];
  v17[1] = v9 + *(unsigned __int16 *)(v9 + 10);
  v10 = *(_QWORD *)(a2 + 112);
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (unsigned int)v17, 0, 0LL, (__int64)&v18);
  v12 = Scb;
  v19 = Scb;
  if ( !v10 && *(_QWORD *)(a2 + 112) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 203461LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 203461LL);
  }
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v12, v9);
  if ( v18
    && (*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 168) + 112LL))) )
  {
    v13 = *(_FILE_OBJECT **)(v12 + 264);
    if ( !v13 )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)L"8:", 0LL);
      v13 = *(_FILE_OBJECT **)(v12 + 264);
    }
  }
  else
  {
    v13 = 0LL;
  }
  if ( a3[5] )
  {
    v16 = a3[4] + *(unsigned __int16 *)(a3[4] + 4);
    if ( v16 < a3[8] )
    {
      if ( *(_QWORD *)(v16 + 8) )
        v8 = 1;
    }
  }
  NtfsDeleteAllocation(a1, v13, (struct _CC_FILE_SIZES *)v12, NtfsLarge0.QuadPart, 0x7FFFFFFFFFFFFFFFLL, a5, v20);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v14, a3);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203559, v15, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031B27LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203559LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 203559LL);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 168), 0);
}
