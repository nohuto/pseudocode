/*
 * XREFs of Options_RunDLLA @ 0x180490410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShellWindowAndAllowSetForeground@@YAPEAUHWND__@@XZ @ 0x18049010C (-GetShellWindowAndAllowSetForeground@@YAPEAUHWND__@@XZ.c)
 */

int __fastcall Options_RunDLLA(__int64 a1, __int64 a2, const CHAR *a3)
{
  HWND ShellWindowAndAllowSetForeground; // rax
  HWND v5; // rbx
  int v6; // eax

  ShellWindowAndAllowSetForeground = GetShellWindowAndAllowSetForeground();
  v5 = ShellWindowAndAllowSetForeground;
  if ( ShellWindowAndAllowSetForeground )
  {
    v6 = StrToIntA(a3);
    LODWORD(ShellWindowAndAllowSetForeground) = PostMessageW(v5, 0x416u, v6, 0LL);
  }
  return (int)ShellWindowAndAllowSetForeground;
}
