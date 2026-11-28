/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x18027D244
 * Callers:
 *     ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027D4A0 (-Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??R?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x180143558 (--R-$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 *     ?_Get_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@AEAA_KXZ @ 0x180234B78 (-_Get_bits@-$_Rng_from_urng@_KVrandom_device@std@@@std@@AEAA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int64 i; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v8[0] = a3;
  v3 = 64LL;
  for ( i = -1LL; i > 0xFFFFFFFF; i >>= 1 )
    --v3;
  v8[1] = v3;
  v8[2] = i;
  if ( a2 != -1 )
    return std::_Rng_from_urng<unsigned __int64,std::random_device>::operator()((__int64)v8, a2 + 1);
  v5 = 0LL;
  v6 = 0LL;
  do
  {
    v6 += v3;
    v5 = std::_Rng_from_urng<unsigned __int64,std::random_device>::_Get_bits((__int64)v8) | (2
                                                                                           * (v5 << ((unsigned __int8)v3 - 1)));
  }
  while ( v6 < 0x40 );
  return v5;
}
