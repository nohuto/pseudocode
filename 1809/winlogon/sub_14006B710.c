/*
 * XREFs of sub_14006B710 @ 0x14006B710
 * Callers:
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14006B710(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_140092DF0, 16LL, &v5);
}
