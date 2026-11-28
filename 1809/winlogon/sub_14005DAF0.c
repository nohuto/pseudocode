/*
 * XREFs of sub_14005DAF0 @ 0x14005DAF0
 * Callers:
 *     sub_140031E00 @ 0x140031E00 (sub_140031E00.c)
 *     sub_14005D5E8 @ 0x14005D5E8 (sub_14005D5E8.c)
 *     sub_140072444 @ 0x140072444 (sub_140072444.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14005DAF0(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+A8h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
