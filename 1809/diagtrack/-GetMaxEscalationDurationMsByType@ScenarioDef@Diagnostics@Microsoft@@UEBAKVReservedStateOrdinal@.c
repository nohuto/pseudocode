/*
 * XREFs of ?GetMaxEscalationDurationMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x18014FA00
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1801564B4 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMaxEscalationDurationMsByType(__int64 a1, __int64 a2)
{
  return *(unsigned int *)(a1
                         + 80
                         * ((unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                            a1,
                                            a2)
                          + 4LL));
}
