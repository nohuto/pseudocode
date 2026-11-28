/*
 * XREFs of NtfsRepairPrepareEventLogData @ 0x1C01F1650
 * Callers:
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRepairLogExpandMsgs @ 0x1C01F0A50 (NtfsRepairLogExpandMsgs.c)
 */

__int64 __fastcall NtfsRepairPrepareEventLogData(_DWORD *a1, unsigned int a2, wchar_t *a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax

  *(_OWORD *)(a5 + 28) = NtfsRepairStatistics;
  *(_OWORD *)(a5 + 44) = xmmword_1C0086810;
  *(_OWORD *)(a5 + 60) = xmmword_1C0086820;
  *(_OWORD *)(a5 + 76) = xmmword_1C0086830;
  *(_OWORD *)(a5 + 92) = xmmword_1C0086840;
  *(_OWORD *)(a5 + 108) = xmmword_1C0086850;
  *(_OWORD *)(a5 + 124) = xmmword_1C0086860;
  *(_QWORD *)(a5 + 140) = qword_1C0086870;
  result = (unsigned int)dword_1C0086878;
  *(_DWORD *)(a5 + 148) = dword_1C0086878;
  if ( a3 )
    return NtfsRepairLogExpandMsgs(a1, a2, a3, a4);
  *a4 = 0;
  return result;
}
