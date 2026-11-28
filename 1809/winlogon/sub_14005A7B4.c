/*
 * XREFs of sub_14005A7B4 @ 0x14005A7B4
 * Callers:
 *     sub_140059AFC @ 0x140059AFC (sub_140059AFC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14005A7B4(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1400918E8, 19LL, &v5);
}
