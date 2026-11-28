/*
 * XREFs of ?load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z @ 0x180117448
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A6BA4 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A74B0 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_ulong::load(unsigned int *a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 )
    return *a1;
  if ( a2 > 0 && (a2 <= 2 || a2 == 5) )
    return *a1;
  return result;
}
