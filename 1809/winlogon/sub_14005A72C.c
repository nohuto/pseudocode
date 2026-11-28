/*
 * XREFs of sub_14005A72C @ 0x14005A72C
 * Callers:
 *     sub_14005A328 @ 0x14005A328 (sub_14005A328.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14005A72C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+B8h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1400918E8, 36LL, &v5);
}
