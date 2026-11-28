/*
 * XREFs of sub_14006EF34 @ 0x14006EF34
 * Callers:
 *     sub_14006CC88 @ 0x14006CC88 (sub_14006CC88.c)
 * Callees:
 *     <none>
 */

__int64 sub_14006EF34(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &unk_14008B1C8, 187LL, (__int64 *)va);
}
