/*
 * XREFs of _o___stdio_common_vswprintf_0 @ 0x18000C71E
 * Callers:
 *     _vsnwprintf @ 0x18000C87C (_vsnwprintf.c)
 *     _vscwprintf @ 0x18000C948 (_vscwprintf.c)
 *     _scwprintf @ 0x18000C9F0 (_scwprintf.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl o___stdio_common_vswprintf_0(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
