/*
 * XREFs of sub_180572B1C @ 0x180572B1C
 * Callers:
 *     sub_1802D2690 @ 0x1802D2690 (sub_1802D2690.c)
 * Callees:
 *     <none>
 */

__int64 sub_180572B1C()
{
  RtlAcquireResourceExclusive(&Resource, 1u);
  ++dword_1806DC130;
  if ( !dword_1806DC140 )
  {
    qword_1806DC148 = 0LL;
    RtlInitializeResource(&stru_1806DA980);
    dword_1806DA96C = 0;
    dword_1806DA970 = 0;
    qword_1806DA978 = 0LL;
    dword_1806DA968 = 1;
    dword_1806DC140 = 1;
  }
  RtlReleaseResource(&Resource);
  return 0LL;
}
