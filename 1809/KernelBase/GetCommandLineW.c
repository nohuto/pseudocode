/*
 * XREFs of GetCommandLineW @ 0x18007B4F0
 * Callers:
 *     _wsetargv @ 0x1800891BC (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
