/*
 * XREFs of ?DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801D0D90
 * Callers:
 *     <none>
 * Callees:
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180050E40 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?DoFieldAggregationKeepFirst@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801D0B60 (-DoFieldAggregationKeepFirst@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801D0BD0 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0A.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepRandom(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  unsigned int v3; // eax
  int v7; // edx

  v3 = *((_DWORD *)a3 + 206);
  v7 = v3 + 1;
  if ( v3 + 1 < v3 )
    v7 = -1;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                       1,
                       v7) == 1 )
    Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast(a1, a2, a3);
  else
    Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepFirst(a1, a2, a3);
}
