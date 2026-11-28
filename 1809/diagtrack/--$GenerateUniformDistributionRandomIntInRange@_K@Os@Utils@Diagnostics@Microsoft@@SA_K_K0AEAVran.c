/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x1802397E8
 * Callers:
 *     ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180239A20 (-Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??R?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x1801CF9B4 (--R-$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ @ 0x1801D1BC0 (-_Get_all_bits@-$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  unsigned __int64 i; // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v6[0] = a3;
  v3 = 64LL;
  for ( i = -1LL; i > 0xFFFFFFFF; i >>= 1 )
    --v3;
  v6[1] = v3;
  v6[2] = i;
  if ( a2 == -1 )
    return std::_Rng_from_urng<unsigned __int64,std::random_device>::_Get_all_bits((__int64)v6);
  else
    return std::_Rng_from_urng<unsigned __int64,std::random_device>::operator()((__int64)v6, a2 + 1);
}
