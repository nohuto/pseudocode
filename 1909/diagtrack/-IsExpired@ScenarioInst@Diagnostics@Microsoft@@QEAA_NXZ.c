/*
 * XREFs of ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180125038
 * Callers:
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1801286F0 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioInst::IsExpired(Microsoft::Diagnostics::ScenarioInst *this)
{
  unsigned __int64 v2; // rbx
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  LODWORD(v2) = 0;
  *((_QWORD *)&v3 + 1) = *((unsigned int *)this + 7) | (HIDWORD(*(_QWORD *)((char *)this + 28)) << 32);
  v4 = *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)&v3 + 1);
  if ( SystemTimeAsFileTime != *((_QWORD *)&v3 + 1) )
  {
    v3 = v4 * (unsigned __int128)0x346DC5D63886594BuLL;
    v2 = v4 / 0x2710;
  }
  return (unsigned int)v2 > (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int64))(**((_QWORD **)this + 7)
                                                                                             + 144LL))(
                              *((_QWORD *)this + 7),
                              *((_QWORD *)&v3 + 1),
                              v4);
}
