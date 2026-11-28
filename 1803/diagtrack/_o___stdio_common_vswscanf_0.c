/*
 * XREFs of _o___stdio_common_vswscanf_0 @ 0x18000C198
 * Callers:
 *     swscanf_s @ 0x18000C498 (swscanf_s.c)
 *     _snwscanf_s @ 0x18000C4E8 (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl o___stdio_common_vswscanf_0(
        unsigned __int64 Options,
        const wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswscanf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
