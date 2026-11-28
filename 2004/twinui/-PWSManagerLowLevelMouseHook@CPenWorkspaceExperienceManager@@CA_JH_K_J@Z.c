/*
 * XREFs of ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x1801F9110
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x1801F4658 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook(int a1, WPARAM a2, LPARAM a3)
{
  HWND v6; // rax
  tagPOINT Point; // [rsp+48h] [rbp+20h] BYREF

  if ( `anonymous namespace'::g_pwsExperienceManager
    && *((_BYTE *)`anonymous namespace'::g_pwsExperienceManager + 608)
    && (a2 == 517 || a2 == 514) )
  {
    GetCursorPos(&Point);
    v6 = WindowFromPoint(Point);
    if ( v6 )
      CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(v6);
  }
  return CallNextHookEx(`anonymous namespace'::g_mouseHook, a1, a2, a3);
}
