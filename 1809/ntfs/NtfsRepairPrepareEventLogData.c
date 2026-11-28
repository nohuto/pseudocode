/*
 * XREFs of NtfsRepairPrepareEventLogData @ 0x1C0216D68
 * Callers:
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRepairLogExpandMsgs @ 0x1C0216104 (NtfsRepairLogExpandMsgs.c)
 */

__int64 __fastcall NtfsRepairPrepareEventLogData(_DWORD *a1, unsigned int a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax

  *(_OWORD *)(a5 + 28) = NtfsRepairStatistics;
  *(_OWORD *)(a5 + 44) = xmmword_1C008F910;
  *(_OWORD *)(a5 + 60) = xmmword_1C008F920;
  *(_OWORD *)(a5 + 76) = xmmword_1C008F930;
  *(_OWORD *)(a5 + 92) = xmmword_1C008F940;
  *(_OWORD *)(a5 + 108) = xmmword_1C008F950;
  *(_OWORD *)(a5 + 124) = xmmword_1C008F960;
  *(_QWORD *)(a5 + 140) = qword_1C008F970;
  result = (unsigned int)dword_1C008F978;
  *(_DWORD *)(a5 + 148) = dword_1C008F978;
  if ( a3 )
    return NtfsRepairLogExpandMsgs(a1, a2, a3, a4);
  *a4 = 0;
  return result;
}
