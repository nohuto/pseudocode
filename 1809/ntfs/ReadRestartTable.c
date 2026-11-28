/*
 * XREFs of ReadRestartTable @ 0x1C020A35C
 * Callers:
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C01BEDA4 (NtfsCheckLogRecord.c)
 *     NtfsCheckRestartTable @ 0x1C01BEF90 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     LfsReadLogRecord @ 0x1C024CB68 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C024D24C (LfsTerminateLogQuery.c)
 */

__int16 *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r12
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  unsigned int v11; // edi
  int v12; // ecx
  __int16 *v13; // r15

  v8 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(*(_QWORD *)(a2 + 224), a3, 2LL, a4, a1 + 416);
  if ( !NtfsCheckLogRecord(
          a2,
          a4,
          *(unsigned __int16 **)(a4 + 72),
          *(_DWORD *)(a4 + 64),
          *(_DWORD *)(a4 + 60),
          **(unsigned __int16 **)(a2 + 1256),
          *(_WORD *)(*(_QWORD *)(a2 + 1256) + 6LL),
          v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1967005, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E039DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967005LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967005LL);
  }
  v10 = *(_WORD *)(v9 + 14);
  if ( v10 <= 1u )
    v11 = 40;
  else
    v11 = 8 * v10 + 32;
  v12 = *(unsigned __int16 *)(v9 + 4);
  if ( v11 != v12 )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1967016, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE6001E03A8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967016LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967016LL);
  }
  v13 = (__int16 *)(v9 + v11);
  if ( !NtfsCheckRestartTable(v13, *(_DWORD *)(a4 + 64) - v12, v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1967023, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E03AFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967023LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967023LL);
  }
  *a5 = *(_DWORD *)(a4 + 64) - v11;
  return v13;
}
