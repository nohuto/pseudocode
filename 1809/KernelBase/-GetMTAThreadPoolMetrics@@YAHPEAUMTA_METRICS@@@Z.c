/*
 * XREFs of ?GetMTAThreadPoolMetrics@@YAHPEAUMTA_METRICS@@@Z @ 0x180105AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMTAThreadPoolMetrics(struct MTA_METRICS *a1)
{
  if ( a1 )
    *(_QWORD *)a1 = 0LL;
  return 0LL;
}
