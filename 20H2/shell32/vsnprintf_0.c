/*
 * XREFs of vsnprintf_0 @ 0x180112B84
 * Callers:
 *     sub_1803B169C @ 0x1803B169C (sub_1803B169C.c)
 * Callees:
 *     sub_1801111EC @ 0x1801111EC (sub_1801111EC.c)
 *     _o___stdio_common_vsprintf @ 0x180112912 (_o___stdio_common_vsprintf.c)
 */

int __cdecl vsnprintf_0(char *DstBuf, size_t MaxCount, const char *Format, va_list ArgList)
{
  int result; // eax

  sub_1801111EC();
  result = o___stdio_common_vsprintf();
  if ( result < 0 )
    return -1;
  return result;
}
