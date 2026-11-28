/*
 * XREFs of GetCommandLineW @ 0x180078EC0
 * Callers:
 *     _wsetargv @ 0x18008E68C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
