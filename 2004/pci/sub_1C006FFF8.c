/*
 * XREFs of sub_1C006FFF8 @ 0x1C006FFF8
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     sub_1C004D5E4 @ 0x1C004D5E4 (sub_1C004D5E4.c)
 */

__int64 sub_1C006FFF8()
{
  EtwRegister(&ProviderId, (PETWENABLECALLBACK)sub_1C00618C0, 0LL, &qword_1C00347B8);
  if ( sub_1C004D5E4() >= 0 )
  {
    stru_1C00347E0.Parameter = 0LL;
    stru_1C00347E0.List.Flink = 0LL;
    stru_1C00347E0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)sub_1C0061730;
    if ( (int)ExSubscribeWnfStateChange(&qword_1C0034818, &qword_1C002A740, 1LL) >= 0 )
      byte_1C0034820 = 1;
    if ( (int)ExSubscribeWnfStateChange(&qword_1C0034808, &qword_1C002A738, 1LL) >= 0 )
      byte_1C0034810 = 1;
  }
  return 0LL;
}
