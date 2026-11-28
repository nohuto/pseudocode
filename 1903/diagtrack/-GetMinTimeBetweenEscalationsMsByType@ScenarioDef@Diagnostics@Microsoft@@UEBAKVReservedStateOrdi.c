/*
 * XREFs of ?GetMinTimeBetweenEscalationsMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x1801519E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180158044 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMinTimeBetweenEscalationsMsByType(__int64 a1, __int64 a2)
{
  return *(unsigned int *)(a1
                         + 48LL
                         * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                           a1,
                                           a2)
                         + 316);
}
