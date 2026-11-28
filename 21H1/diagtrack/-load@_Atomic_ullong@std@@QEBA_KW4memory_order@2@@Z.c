/*
 * XREFs of ?load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z @ 0x1801509B0
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801AC0E0 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801ADEA8 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_ullong::load(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 )
    return *(_QWORD *)a1;
  if ( a2 > 0 && (a2 <= 2 || a2 == 5) )
    return *(_QWORD *)a1;
  return result;
}
