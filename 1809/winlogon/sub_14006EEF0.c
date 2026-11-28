/*
 * XREFs of sub_14006EEF0 @ 0x14006EEF0
 * Callers:
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 *     sub_14006CC88 @ 0x14006CC88 (sub_14006CC88.c)
 *     sub_14006D090 @ 0x14006D090 (sub_14006D090.c)
 *     sub_14006E230 @ 0x14006E230 (sub_14006E230.c)
 * Callees:
 *     <none>
 */

__int64 sub_14006EEF0(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &unk_14008B1C8, a2, (__int64 *)va);
}
