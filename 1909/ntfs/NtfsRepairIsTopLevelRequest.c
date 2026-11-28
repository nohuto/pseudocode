/*
 * XREFs of NtfsRepairIsTopLevelRequest @ 0x1C004D630
 * Callers:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsPostRepairRequest @ 0x1C004CA50 (NtfsPostRepairRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairIsTopLevelRequest(__int64 a1)
{
  char v2; // di
  PIRP TopLevelIrp; // rsi

  v2 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( a1 == *(_QWORD *)(a1 + 136)
    && *(_BYTE *)IoGetTopLevelIrp()
    && (!*((_BYTE *)TopLevelIrp + 1)
     || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0) )
  {
    return 1;
  }
  return v2;
}
