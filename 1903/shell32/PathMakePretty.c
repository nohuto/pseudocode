/*
 * XREFs of PathMakePretty @ 0x1800D2E30
 * Callers:
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800D2D64 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x18006EB80 (SHGetSetSettings.c)
 */

BOOL __fastcall PathMakePretty(WCHAR *a1)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-28h] BYREF

  SHGetSetSettings(&v3, 0x800u, 0);
  return (*(_WORD *)&v3 & 0x100) == 0 && PathMakePrettyW(a1);
}
