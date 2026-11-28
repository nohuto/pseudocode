/*
 * XREFs of NtfsQueryStandardInfo @ 0x1C00CCA88
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsFillStandardInfo @ 0x1C00CCEC0 (NtfsFillStandardInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsQueryStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  char v8; // si
  int v9; // r9d
  __int64 v10; // rcx
  _QWORD v11[12]; // [rsp+60h] [rbp-68h] BYREF

  v8 = 0;
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    memset(v11, 0, 0x58uLL);
    v8 = 1;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(a3 + 168),
           (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
           *(_DWORD *)(a3 + 240),
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           0,
           0LL,
           0,
           (__int64)v11) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v11[0]);
    }
    else if ( *(_DWORD *)(a3 + 240) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 986207, v9, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F0C5FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 986207LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 986207LL);
    }
  }
  NtfsFillStandardInfo(a1, a6);
  if ( v8 )
    NtfsCleanupAttributeContext(v10, v11);
}
