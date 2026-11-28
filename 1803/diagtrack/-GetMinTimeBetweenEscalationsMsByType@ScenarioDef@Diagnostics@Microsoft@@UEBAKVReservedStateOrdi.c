/*
 * XREFs of ?GetMinTimeBetweenEscalationsMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x180110320
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1801166EC (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMinTimeBetweenEscalationsMsByType(__int64 a1)
{
  return *(unsigned int *)(a1
                         + 80LL
                         * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex()
                         + 308);
}
