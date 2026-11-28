/*
 * XREFs of sub_1804AF480 @ 0x1804AF480
 * Callers:
 *     sub_1800C7118 @ 0x1800C7118 (sub_1800C7118.c)
 * Callees:
 *     <none>
 */

bool sub_1804AF480()
{
  char v0; // bl
  const WCHAR *CommandLineW; // rax
  const WCHAR *ArgsW; // rax

  v0 = 0;
  CommandLineW = GetCommandLineW();
  ArgsW = PathGetArgsW(CommandLineW);
  if ( ArgsW )
    return CompareStringOrdinal(ArgsW, -1, L"/LOADSAVEDWINDOWS", -1, 1) == 2;
  return v0;
}
