/*
 * XREFs of sub_140066964 @ 0x140066964
 * Callers:
 *     sub_14001E570 @ 0x14001E570 (sub_14001E570.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140066964(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_140092808, 29LL, &v5);
}
