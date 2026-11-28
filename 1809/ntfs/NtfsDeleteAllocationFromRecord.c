/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C01088DC
 * Callers:
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(_QWORD *a1, __int64 a2, _QWORD *a3, char a4, char a5)
{
  char v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int16 *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // r9d
  unsigned __int64 v15; // rcx
  const void *v16[10]; // [rsp+58h] [rbp-50h] BYREF
  char v17; // [rsp+B8h] [rbp+10h] BYREF
  __int16 *v18; // [rsp+C0h] [rbp+18h]
  char v19; // [rsp+C8h] [rbp+20h]

  v19 = a4;
  v8 = 0;
  v9 = *a3;
  LOWORD(v16[0]) = 2 * *(unsigned __int8 *)(*a3 + 9LL);
  WORD1(v16[0]) = v16[0];
  v16[1] = (const void *)(v9 + *(unsigned __int16 *)(v9 + 10));
  v10 = *(_QWORD *)(a2 + 112);
  v11 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v9, v16, 0, 0LL, &v17);
  v12 = (__int64)v11;
  v18 = v11;
  if ( !v10 && *(_QWORD *)(a2 + 112) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 203431LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 203431LL);
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v12, v9);
  if ( v17
    && (*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 168) + 112LL)))
    && !*(_QWORD *)(v12 + 264) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, v12, 1, 0, (__int64)L"8:", 0LL);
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
  NtfsDeleteAllocation((_DWORD)a1, 0x7FFFFFFFFFFFFFFFLL, a5, v19);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v13, a3);
    memset(a3, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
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
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        203529,
        v14,
        *(_QWORD *)(v12 + 168) + 8LL,
        *(_QWORD *)(v12 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900031B09LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 203529LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 203529LL);
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v12 + 168), 0);
}
