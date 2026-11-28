/*
 * XREFs of GetCommandLineW @ 0x18007ADF0
 * Callers:
 *     _wsetargv @ 0x18008A86C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
