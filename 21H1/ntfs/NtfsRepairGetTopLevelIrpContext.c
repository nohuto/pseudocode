/*
 * XREFs of NtfsRepairGetTopLevelIrpContext @ 0x1C0051DE4
 * Callers:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsPostRepairRequest @ 0x1C00512B0 (NtfsPostRepairRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairGetTopLevelIrpContext(__int64 a1)
{
  PIRP TopLevelIrp; // rax
  __int64 result; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  if ( !TopLevelIrp )
    return *(_QWORD *)(a1 + 136);
  if ( !*((_BYTE *)TopLevelIrp + 1) )
    return *(_QWORD *)(a1 + 136);
  result = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
  if ( (*(_DWORD *)(result + 4) & 0x200) == 0 )
    return *(_QWORD *)(a1 + 136);
  return result;
}
