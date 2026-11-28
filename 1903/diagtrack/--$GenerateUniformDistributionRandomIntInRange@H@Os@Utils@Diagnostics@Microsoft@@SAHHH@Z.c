/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x18004DB68
 * Callers:
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180051650 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 * Callees:
 *     ??R?$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z @ 0x18004A1E8 (--R-$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
        __int64 a1,
        int a2)
{
  unsigned int v2; // edx
  __int64 result; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v4[1] = 32LL;
  v4[0] = &v6;
  v5 = -1;
  v2 = std::_Rng_from_urng<unsigned int,std::random_device>::operator()((__int64)v4, 0x2710u);
  result = v2;
  if ( v2 + 0x80000000 >= 0x80000000 )
    return v2;
  return result;
}
