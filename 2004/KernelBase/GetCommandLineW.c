/*
 * XREFs of GetCommandLineW @ 0x1800794C0
 * Callers:
 *     _wsetargv @ 0x18008EC7C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
