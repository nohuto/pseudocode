/*
 * XREFs of ?load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z @ 0x1800468B0
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1800292A8 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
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
