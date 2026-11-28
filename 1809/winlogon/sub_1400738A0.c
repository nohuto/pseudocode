/*
 * XREFs of sub_1400738A0 @ 0x1400738A0
 * Callers:
 *     sub_14007080C @ 0x14007080C (sub_14007080C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400738A0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_14008B430, 108LL, &v5);
}
