/*
 * XREFs of GetCommandLineW @ 0x180080C40
 * Callers:
 *     _wsetargv @ 0x180095AEC (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
