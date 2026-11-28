/*
 * XREFs of sub_1400669C8 @ 0x1400669C8
 * Callers:
 *     sub_140066050 @ 0x140066050 (sub_140066050.c)
 * Callees:
 *     <none>
 */

__int64 sub_1400669C8(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &unk_140092808, a2, (__int64 *)va);
}
