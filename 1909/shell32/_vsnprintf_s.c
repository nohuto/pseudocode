/*
 * XREFs of _vsnprintf_s @ 0x1801070EC
 * Callers:
 *     wil::details::WilStringVPrintfWorkerA @ 0x180112B1C (wil--details--WilStringVPrintfWorkerA.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180105984 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vsnprintf_s_0 @ 0x180106E52 (_o___stdio_common_vsnprintf_s_0.c)
 */

int __cdecl vsnprintf_s(
        char *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const char *const Format,
        va_list ArgList)
{
  int result; // eax

  _local_stdio_printf_options();
  result = o___stdio_common_vsnprintf_s_0();
  if ( result < 0 )
    return -1;
  return result;
}
