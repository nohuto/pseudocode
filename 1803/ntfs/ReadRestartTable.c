/*
 * XREFs of ReadRestartTable @ 0x1C01E5890
 * Callers:
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C01A380C (NtfsCheckLogRecord.c)
 *     NtfsCheckRestartTable @ 0x1C01A39F8 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     LfsReadLogRecord @ 0x1C0223438 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0223AA8 (LfsTerminateLogQuery.c)
 */

char *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r15
  unsigned __int16 *v9; // rsi
  unsigned __int16 v10; // cx
  unsigned int v11; // edx

  v8 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(*(_QWORD *)(a2 + 224), a3, 2LL, a4, a1 + 416);
  v9 = *(unsigned __int16 **)(a4 + 72);
  if ( !NtfsCheckLogRecord(
          a2,
          a4,
          v9,
          *(_DWORD *)(a4 + 64),
          *(_DWORD *)(a4 + 60),
          **(unsigned __int16 **)(a2 + 1256),
          *(_WORD *)(*(_QWORD *)(a2 + 1256) + 6LL),
          v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966988, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E038CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966988LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966988LL);
  }
  if ( !NtfsCheckRestartTable((__int16 *)((char *)v9 + v9[2]), *(_DWORD *)(a4 + 64) - v9[2], v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966999, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E0397LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966999LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966999LL);
  }
  v10 = v9[7];
  if ( v10 <= 1u )
    v11 = 40;
  else
    v11 = 8 * v10 + 32;
  *a5 = *(_DWORD *)(a4 + 64) - v11;
  return (char *)v9 + v11;
}
