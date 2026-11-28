/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x1801E1B54
 * Callers:
 *     ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019360 (-Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 * Callees:
 *     ??R?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x18017AB6C (--R-$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ @ 0x18017CAFC (-_Get_all_bits@-$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ.c)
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
