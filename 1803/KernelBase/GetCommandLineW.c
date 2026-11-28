/*
 * XREFs of GetCommandLineW @ 0x18005D3E0
 * Callers:
 *     _wsetargv @ 0x18007AEA8 (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
