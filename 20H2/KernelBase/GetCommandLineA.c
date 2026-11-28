/*
 * XREFs of GetCommandLineA @ 0x180082A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPSTR __stdcall GetCommandLineA()
{
  return BaseAnsiCommandLine.Buffer;
}
