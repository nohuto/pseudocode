/*
 * XREFs of sub_14005A6AC @ 0x14005A6AC
 * Callers:
 *     sub_140030168 @ 0x140030168 (sub_140030168.c)
 *     sub_1400599C4 @ 0x1400599C4 (sub_1400599C4.c)
 *     sub_14005A00C @ 0x14005A00C (sub_14005A00C.c)
 *     sub_14005A328 @ 0x14005A328 (sub_14005A328.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14005A6AC(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+A8h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1400918E8, a2, &v5);
}
