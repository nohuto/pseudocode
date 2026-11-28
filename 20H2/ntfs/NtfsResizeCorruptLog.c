/*
 * XREFs of NtfsResizeCorruptLog @ 0x1C0176840
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C018E6CC (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C019128C (NtfsCreateCorruptLog.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsResizeCorruptLog(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rcx
  int v7; // r9d
  int v8[24]; // [rsp+50h] [rbp-68h] BYREF

  memset(v8, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v8)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4391551, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90043027FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4391551LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 4391551LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 168), *(__int64 *)v8, 1, v8);
  if ( *(_DWORD *)(a2 + 32) != a3 )
  {
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 168), 0, 0LL, a3, 1, 0, 1, 1, (__int64 *)v8);
    if ( a3 )
    {
      NtfsUpdateScbFromAttribute(a1, a2, *(__int64 *)v8);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7, (__int64)v8);
      *(_DWORD *)(a2 + 496) |= 0x40u;
      *(_DWORD *)(a2 + 240) = 0;
    }
  }
  NtfsCleanupAttributeContext(v6, v8);
}
