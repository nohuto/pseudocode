/*
 * XREFs of sub_140069D1C @ 0x140069D1C
 * Callers:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 * Callees:
 *     <none>
 */

__int64 sub_140069D1C(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &unk_14008B188, 26LL, (__int64 *)va);
}
