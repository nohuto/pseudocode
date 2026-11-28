/*
 * XREFs of sub_14005A80C @ 0x14005A80C
 * Callers:
 *     sub_140059AFC @ 0x140059AFC (sub_140059AFC.c)
 *     sub_140059D60 @ 0x140059D60 (sub_140059D60.c)
 *     sub_14005A4C8 @ 0x14005A4C8 (sub_14005A4C8.c)
 * Callees:
 *     <none>
 */

__int64 sub_14005A80C(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &unk_1400918E8, a2, (__int64 *)va);
}
