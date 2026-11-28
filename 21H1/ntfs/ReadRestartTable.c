/*
 * XREFs of ReadRestartTable @ 0x1C02405DC
 * Callers:
 *     InitializeRestartState @ 0x1C0189BE4 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C0177CAC (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0178AD8 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0178EB4 (LfsTerminateLogQuery.c)
 *     NtfsCheckRestartTable @ 0x1C01FB998 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FE454 (NtfsAttachCorruptionSimple.c)
 */

char *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r15
  unsigned __int16 *v9; // rsi
  int v10; // ecx
  unsigned int v11; // edx

  v8 = (_DWORD *)(a1 + 448);
  LfsReadLogRecord(*(_QWORD *)(a2 + 232), a3, 2, (_DWORD *)a4, (_DWORD *)(a1 + 448));
  v9 = *(unsigned __int16 **)(a4 + 72);
  if ( !NtfsCheckLogRecord(
          a2,
          a4,
          v9,
          *(_DWORD *)(a4 + 64),
          *(_DWORD *)(a4 + 60),
          **(unsigned __int16 **)(a2 + 1272),
          *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
          v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1966975, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E037FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966975LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966975LL);
  }
  if ( !NtfsCheckRestartTable((unsigned __int16 *)((char *)v9 + v9[2]), *(_DWORD *)(a4 + 64) - v9[2], v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1966986, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E038ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966986LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966986LL);
  }
  v10 = v9[7];
  v11 = 8 * v10 + 32;
  if ( (unsigned __int16)v10 <= 1u )
    v11 = 40;
  *a5 = *(_DWORD *)(a4 + 64) - v11;
  return (char *)v9 + v11;
}
