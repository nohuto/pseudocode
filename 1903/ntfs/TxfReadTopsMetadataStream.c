/*
 * XREFs of TxfReadTopsMetadataStream @ 0x1C0172478
 * Callers:
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C01722BC (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfRedoZeroFlushTops @ 0x1C024BED0 (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfReadTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16)
{
  int v18; // r9d
  _QWORD *v19; // rcx
  PVOID v20; // rcx
  __int64 v21[12]; // [rsp+50h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp+18h] BYREF
  int v23; // [rsp+D8h] [rbp+20h] BYREF

  memset(v21, 0, 0x58uLL);
  Bcb = 0LL;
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
          (__int64)v21)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3345265, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330B71LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3345265LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 3345265LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 168), (PVOID *)&a5, &v23, &Bcb, v21);
  v19 = a5;
  if ( a9 )
    *a9 = a5[9];
  if ( a10 )
    *a10 = v19[8];
  if ( a11 )
    *a11 = *((_DWORD *)v19 + 20);
  if ( a12 )
    *a12 = *((_DWORD *)v19 + 21);
  if ( a13 )
    *a13 = *((_DWORD *)v19 + 22);
  if ( a14 )
    *a14 = *((_WORD *)v19 + 48);
  if ( a15 )
    *a15 = *((_WORD *)v19 + 49);
  if ( a16 )
    *a16 = *((_DWORD *)v19 + 6);
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v20, v21);
}
