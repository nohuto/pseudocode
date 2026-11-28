/*
 * XREFs of sub_14006B654 @ 0x14006B654
 * Callers:
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_14006B300 @ 0x14006B300 (sub_14006B300.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14006B654(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_140092DF0, a2, &v5);
}
