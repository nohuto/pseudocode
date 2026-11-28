/*
 * XREFs of NtfsVerifyAndFixScb @ 0x1C01F5524
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsVerifyAndFixScb(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( *(_DWORD *)(a2 + 240) == 32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0086820);
    *(_DWORD *)(a4[5] + 24) = 4979;
    a4[12] |= 0x80000uLL;
    *(_QWORD *)(a3 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a3, a4, 0);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
}
