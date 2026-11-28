/*
 * XREFs of sub_14005A860 @ 0x14005A860
 * Callers:
 *     sub_14005A4C8 @ 0x14005A4C8 (sub_14005A4C8.c)
 * Callees:
 *     <none>
 */

__int64 sub_14005A860(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &unk_1400918E8, 32LL, (__int64 *)va);
}
