/*
 * XREFs of NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F45E8
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qqiDDD @ 0x1C0042F10 (WPP_SF_qqiDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpdateAttributeListLastCompactedSize(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4)
{
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // edi
  __int64 v11; // r15
  int v12; // edi
  __int64 v13; // rcx
  int v14; // r9d
  __int64 v15; // [rsp+30h] [rbp-E8h]
  __int64 v16; // [rsp+38h] [rbp-E0h]
  __int64 v17; // [rsp+40h] [rbp-D8h]
  __int64 v18[12]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+B0h] [rbp-68h]
  __int128 v20; // [rsp+C0h] [rbp-58h] BYREF

  if ( !a3[5] )
    return 0LL;
  v8 = a3[6];
  if ( *(_BYTE *)(v8 + 8) )
    v9 = *(_DWORD *)(v8 + 56);
  else
    v9 = *(_DWORD *)(v8 + 16);
  v10 = a4 < v9 ? v9 - a4 : 0;
  v11 = a3[7];
  if ( *(_DWORD *)v11 != 16 )
  {
    v12 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225827, a4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18700037223LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225827LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v12, a2, 225827LL);
  }
  if ( *(_WORD *)(v11 + 26) != LastCompactedSizeSignature || *(_DWORD *)(v11 + 28) != v10 )
  {
    memset(v18, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225861, v14, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18900037245LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225861LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225861LL);
    }
    if ( !*(_BYTE *)(a3[7] + 6LL) )
    {
      v19 = 0LL;
      v20 = 0LL;
      WORD5(v20) = LastCompactedSizeSignature;
      HIDWORD(v20) = v10;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(v17) = v10;
        LODWORD(v16) = *(_DWORD *)(v11 + 28);
        LODWORD(v15) = *(unsigned __int16 *)(v11 + 26);
        WPP_SF_qqiDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x39u,
          *(unsigned __int16 *)(v11 + 26),
          *(_QWORD *)(a2 + 96),
          a1,
          *(_QWORD *)(a2 + 8),
          v15,
          v16,
          v17);
      }
      NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v20 + 10, 6u, 0, 1u, 0, 1, v18);
    }
    NtfsCleanupAttributeContext(v13, v18);
  }
  return v10;
}
