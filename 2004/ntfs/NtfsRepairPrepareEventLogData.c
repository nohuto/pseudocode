/*
 * XREFs of NtfsRepairPrepareEventLogData @ 0x1C024BD68
 * Callers:
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRepairLogExpandMsgs @ 0x1C024B0D8 (NtfsRepairLogExpandMsgs.c)
 */

__int64 __fastcall NtfsRepairPrepareEventLogData(_DWORD *a1, unsigned int a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax

  *(_OWORD *)(a5 + 28) = NtfsRepairStatistics;
  *(_OWORD *)(a5 + 44) = xmmword_1C00947B0;
  *(_OWORD *)(a5 + 60) = xmmword_1C00947C0;
  *(_OWORD *)(a5 + 76) = xmmword_1C00947D0;
  *(_OWORD *)(a5 + 92) = xmmword_1C00947E0;
  *(_OWORD *)(a5 + 108) = xmmword_1C00947F0;
  *(_OWORD *)(a5 + 124) = xmmword_1C0094800;
  *(_QWORD *)(a5 + 140) = qword_1C0094810;
  result = (unsigned int)dword_1C0094818;
  *(_DWORD *)(a5 + 148) = dword_1C0094818;
  if ( a3 )
    return NtfsRepairLogExpandMsgs(a1, a2, a3, a4);
  *a4 = 0;
  return result;
}
