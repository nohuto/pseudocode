/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x18004B08C
 * Callers:
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18004DA50 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 * Callees:
 *     ??R?$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z @ 0x18005A2FC (--R-$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
        __int64 a1,
        int a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3[1] = 32LL;
  v3[0] = &v5;
  v4 = -1;
  return std::_Rng_from_urng<unsigned int,std::random_device>::operator()(v3, 10000LL);
}
