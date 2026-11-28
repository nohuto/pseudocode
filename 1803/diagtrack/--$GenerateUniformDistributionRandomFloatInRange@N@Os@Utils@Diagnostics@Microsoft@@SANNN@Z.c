/*
 * XREFs of ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x180179F98
 * Callers:
 *     ?InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUDomainDistributionMemoizationData@23@@Z @ 0x18017AF24 (-InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@A.c)
 *     ?InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUNumericMeanMemoizationData@23@@Z @ 0x18017B108 (-InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_K.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18017BAEC (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ??$generate_canonical@N$0?0Vrandom_device@std@@@std@@YANAEAVrandom_device@0@@Z @ 0x18017A940 (--$generate_canonical@N$0-0Vrandom_device@std@@@std@@YANAEAVrandom_device@0@@Z.c)
 */

double __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(
        double a1,
        double a2)
{
  return std::generate_canonical<double,-1,std::random_device>() * (a2 - a1) + a1;
}
