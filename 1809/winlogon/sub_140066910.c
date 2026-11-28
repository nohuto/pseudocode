/*
 * XREFs of sub_140066910 @ 0x140066910
 * Callers:
 *     sub_14001E570 @ 0x14001E570 (sub_14001E570.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140066910(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_140092808, a2, &v5);
}
