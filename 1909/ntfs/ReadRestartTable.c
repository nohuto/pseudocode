/*
 * XREFs of ReadRestartTable @ 0x1C02163EC
 * Callers:
 *     InitializeRestartState @ 0x1C0179964 (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C0119128 (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0119AF0 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C011A728 (LfsTerminateLogQuery.c)
 *     NtfsCheckRestartTable @ 0x1C01D1878 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 */

char *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r15
  unsigned __int16 *v9; // rsi
  unsigned __int16 v10; // cx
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
          **(unsigned __int16 **)(a2 + 1264),
          *(_WORD *)(*(_QWORD *)(a2 + 1264) + 6LL),
          v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966975, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E037FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966975LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966975LL);
  }
  if ( !NtfsCheckRestartTable((__int16 *)((char *)v9 + v9[2]), *(_DWORD *)(a4 + 64) - v9[2], v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966986, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E038ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966986LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966986LL);
  }
  v10 = v9[7];
  if ( v10 <= 1u )
    v11 = 40;
  else
    v11 = 8 * v10 + 32;
  *a5 = *(_DWORD *)(a4 + 64) - v11;
  return (char *)v9 + v11;
}
