/*
 * XREFs of ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@Z @ 0x18006FDE8
 * Callers:
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VTriggerCategory@23@@Z @ 0x180070314 (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@DU-$char_traits@D@.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D0454 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800588BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 */

gsl::details **__fastcall gslp::container_to_bytes<utl::basic_string_view<char,utl::char_traits<char>>>(
        gsl::details **a1,
        gsl::details **a2)
{
  gsl::details *v2; // rdi
  gsl::details *v4; // rax
  __int64 v5; // rcx

  v2 = *a2;
  v4 = gsl::narrow<__int64,unsigned __int64>(a2[1]);
  if ( (__int64)v4 < 0 || !v2 && v4 || (*a1 = v4, (a1[1] = v2) == 0LL) && v4 )
  {
    _o_terminate(v5);
    JUMPOUT(0x18006FE35LL);
  }
  return a1;
}
