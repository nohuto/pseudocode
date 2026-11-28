/*
 * XREFs of sub_14006F08C @ 0x14006F08C
 * Callers:
 *     sub_14006E6B0 @ 0x14006E6B0 (sub_14006E6B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14006F08C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_14008B1C8, 207LL, &v5);
}
