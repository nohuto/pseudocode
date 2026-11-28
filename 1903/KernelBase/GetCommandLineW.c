/*
 * XREFs of GetCommandLineW @ 0x18007A4B0
 * Callers:
 *     _wsetargv @ 0x180089F8C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
