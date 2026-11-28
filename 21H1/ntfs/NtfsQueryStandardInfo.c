/*
 * XREFs of NtfsQueryStandardInfo @ 0x1C00E37A0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00E7C70 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsFillStandardInfo @ 0x1C00E4020 (NtfsFillStandardInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsQueryStandardInfo(__int64 a1, int a2, __int64 a3, int a4, _DWORD *a5, __int64 a6)
{
  char v10; // si
  int v11; // r9d
  __int64 result; // rax
  __int64 v13; // rcx
  _QWORD v14[12]; // [rsp+60h] [rbp-68h] BYREF

  v10 = 0;
  memset(v14, 0, 0x58uLL);
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v10 = 1;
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
           (__int64)v14) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v14[0]);
    }
    else if ( *(_DWORD *)(a3 + 240) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 986570, v11, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F0DCALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 986570LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 986570LL);
    }
  }
  result = NtfsFillStandardInfo(a1, a2, a4, a3, a6);
  if ( v10 )
    return NtfsCleanupAttributeContext(v13, v14);
  return result;
}
