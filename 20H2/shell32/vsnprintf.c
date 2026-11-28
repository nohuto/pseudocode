/*
 * XREFs of vsnprintf @ 0x180112A78
 * Callers:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180058BE0 @ 0x180058BE0 (sub_180058BE0.c)
 *     sub_1800630CC @ 0x1800630CC (sub_1800630CC.c)
 *     sub_180094698 @ 0x180094698 (sub_180094698.c)
 *     sub_1801B3B2C @ 0x1801B3B2C (sub_1801B3B2C.c)
 *     sub_1801C06C0 @ 0x1801C06C0 (sub_1801C06C0.c)
 *     sub_1802A0450 @ 0x1802A0450 (sub_1802A0450.c)
 * Callees:
 *     sub_1801111EC @ 0x1801111EC (sub_1801111EC.c)
 *     _o___stdio_common_vswprintf @ 0x18011292A (_o___stdio_common_vswprintf.c)
 */

int __cdecl vsnprintf(char *DstBuf, size_t MaxCount, const char *Format, va_list ArgList)
{
  int result; // eax

  sub_1801111EC();
  result = o___stdio_common_vswprintf();
  if ( result < 0 )
    return -1;
  return result;
}
