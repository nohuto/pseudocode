/*
 * XREFs of sprintf_s @ 0x180111F0C
 * Callers:
 *     sub_180045E94 @ 0x180045E94 (sub_180045E94.c)
 * Callees:
 *     sub_1801111EC @ 0x1801111EC (sub_1801111EC.c)
 *     _o___stdio_common_vsprintf_s @ 0x18011291E (_o___stdio_common_vsprintf_s.c)
 */

int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  _QWORD *v6; // rax
  int result; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = sub_1801111EC();
  result = o___stdio_common_vsprintf_s(*v6, Buffer, BufferCount, Format, 0LL, (__int64 *)va);
  if ( result < 0 )
    return -1;
  return result;
}
