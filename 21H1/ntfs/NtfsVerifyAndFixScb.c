/*
 * XREFs of NtfsVerifyAndFixScb @ 0x1C02516E4
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRepairRedirect @ 0x1C024D710 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsVerifyAndFixScb(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( *(_DWORD *)(a2 + 240) == 32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00957C0);
    *(_DWORD *)(a4[5] + 24) = 5047;
    a4[12] |= 0x80000uLL;
    *(_QWORD *)(a3 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a3, a4, 0);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
}
