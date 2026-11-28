/*
 * XREFs of GetCommandLineA @ 0x18007BFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPSTR __stdcall GetCommandLineA()
{
  return BaseAnsiCommandLine.Buffer;
}
