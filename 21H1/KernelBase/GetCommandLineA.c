/*
 * XREFs of GetCommandLineA @ 0x18007AD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPSTR __stdcall GetCommandLineA()
{
  return BaseAnsiCommandLine.Buffer;
}
