/*
 * XREFs of sub_140064E28 @ 0x140064E28
 * Callers:
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140064E28(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
