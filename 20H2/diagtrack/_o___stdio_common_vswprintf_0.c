/*
 * XREFs of _o___stdio_common_vswprintf_0 @ 0x180155B4E
 * Callers:
 *     _vsnwprintf @ 0x180155CD0 (_vsnwprintf.c)
 *     _vscwprintf @ 0x180155D9C (_vscwprintf.c)
 *     _scwprintf @ 0x180155E44 (_scwprintf.c)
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
