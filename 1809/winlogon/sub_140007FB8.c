/*
 * XREFs of sub_140007FB8 @ 0x140007FB8
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_14005B470 @ 0x14005B470 (sub_14005B470.c)
 *     sub_14005BDC0 @ 0x14005BDC0 (sub_14005BDC0.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C760 @ 0x14005C760 (sub_14005C760.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_140007FB8(int a1)
{
  RtlEnterCriticalSection(&stru_1400AA4C0);
  dword_1400AA220 = a1;
  return RtlLeaveCriticalSection(&stru_1400AA4C0);
}
