/*
 * XREFs of ?load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z @ 0x1800AA5BC
 * Callers:
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NPEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180025850 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NPEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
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
