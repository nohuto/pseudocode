/*
 * XREFs of sub_140030058 @ 0x140030058
 * Callers:
 *     sub_14000DAD4 @ 0x14000DAD4 (sub_14000DAD4.c)
 * Callees:
 *     <none>
 */

__int64 sub_140030058()
{
  RtlAcquireResourceExclusive(&Resource, 1u);
  ++dword_1400AA364;
  if ( !dword_1400AA368 )
  {
    qword_1400AA370 = (__int64)sub_140074650;
    RtlInitializeResource(&stru_1400AA690);
    dword_1400AB174 = 0;
    dword_1400AB178 = 0;
    qword_1400AB180 = 0LL;
    dword_1400AB170 = 1;
    dword_1400AA368 = 1;
  }
  RtlReleaseResource(&Resource);
  return 0LL;
}
