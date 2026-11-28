/*
 * XREFs of sub_14006B6A4 @ 0x14006B6A4
 * Callers:
 *     sub_14006B300 @ 0x14006B300 (sub_14006B300.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14006B6A4(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_140092DF0, 19LL, &v5);
}
