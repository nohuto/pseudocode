/*
 * XREFs of sub_140059988 @ 0x140059988
 * Callers:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_14001600C @ 0x14001600C (sub_14001600C.c)
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 *     sub_140023AF0 @ 0x140023AF0 (sub_140023AF0.c)
 *     sub_140026490 @ 0x140026490 (sub_140026490.c)
 *     pfnwk @ 0x14002B9A0 (pfnwk.c)
 *     sub_140058654 @ 0x140058654 (sub_140058654.c)
 *     sub_140059D60 @ 0x140059D60 (sub_140059D60.c)
 *     sub_14005A4C8 @ 0x14005A4C8 (sub_14005A4C8.c)
 *     sub_140066050 @ 0x140066050 (sub_140066050.c)
 *     EnumFunc @ 0x140067F70 (EnumFunc.c)
 *     sub_140068A80 @ 0x140068A80 (sub_140068A80.c)
 *     sub_14006FF38 @ 0x14006FF38 (sub_14006FF38.c)
 *     sub_14006FF94 @ 0x14006FF94 (sub_14006FF94.c)
 *     sub_140070020 @ 0x140070020 (sub_140070020.c)
 * Callees:
 *     <none>
 */

__int64 sub_140059988(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64 *)va);
}
