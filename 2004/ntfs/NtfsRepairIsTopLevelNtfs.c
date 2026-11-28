/*
 * XREFs of NtfsRepairIsTopLevelNtfs @ 0x1C00516CC
 * Callers:
 *     NtfsPostRepairRequest @ 0x1C0050B50 (NtfsPostRepairRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairIsTopLevelNtfs(__int64 a1)
{
  PIRP TopLevelIrp; // rax
  char v3; // dl
  __int64 v4; // rcx

  TopLevelIrp = IoGetTopLevelIrp();
  v3 = 0;
  if ( a1 == *(_QWORD *)(a1 + 136) )
  {
    if ( !*((_BYTE *)TopLevelIrp + 1) )
      return 1;
    v4 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
    if ( (*(_DWORD *)(v4 + 4) & 0x200) == 0 || *(_QWORD *)(v4 + 136) == a1 )
      return 1;
  }
  return v3;
}
