/*
 * XREFs of ?GetMaxEscalationDurationMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x1801FCF10
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1800EB7B4 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMaxEscalationDurationMsByType(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  return *(unsigned int *)(a1
                         + 48LL
                         * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                           a1,
                                           a2,
                                           a3,
                                           a4)
                         + 320);
}
