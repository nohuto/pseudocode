/*
 * XREFs of sub_140059938 @ 0x140059938
 * Callers:
 *     sub_140057780 @ 0x140057780 (sub_140057780.c)
 *     sub_14005786C @ 0x14005786C (sub_14005786C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140059938(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1400918B0, a2, &v5);
}
