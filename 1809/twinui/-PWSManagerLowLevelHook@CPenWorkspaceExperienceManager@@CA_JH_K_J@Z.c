/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x180201B10
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x1801FE2DC (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelHook(__int64 a1, WPARAM a2, unsigned int *a3)
{
  int v3; // esi
  char v6; // r9
  unsigned int v7; // edx
  int v8; // r8d

  v3 = a1;
  v6 = 0;
  LOBYTE(a1) = 0;
  if ( !a3 )
    return CallNextHookEx(`anonymous namespace'::g_keyboardHook, v3, a2, (LPARAM)a3);
  v7 = *a3;
  if ( *a3 - 91 > 1 )
  {
    if ( v7 - 164 <= 1 )
      `anonymous namespace'::g_altKeyPressed = ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
    goto LABEL_11;
  }
  if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    `anonymous namespace'::g_winKeyPressed = 1;
    goto LABEL_9;
  }
  `anonymous namespace'::g_winKeyPressed = 0;
  if ( `anonymous namespace'::g_otherKeyPressed )
  {
LABEL_9:
    v6 = 0;
    goto LABEL_10;
  }
  v6 = 1;
LABEL_10:
  LOBYTE(a1) = v6;
LABEL_11:
  if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    if ( `anonymous namespace'::g_altKeyPressed && v7 == 9 || (v6 = 0, v7 == 27) )
      v6 = 1;
    if ( `anonymous namespace'::g_winKeyPressed )
    {
      if ( v7 - 67 <= 0x15 && (v8 = 2179073, _bittest(&v8, v7 - 67)) )
      {
        v6 = 1;
      }
      else if ( v7 - 91 > 1 )
      {
        `anonymous namespace'::g_otherKeyPressed = 1;
      }
    }
  }
  if ( v6 )
    CPenWorkspaceExperienceManager::CloseNotesAndExperience(a1, v7);
  return CallNextHookEx(`anonymous namespace'::g_keyboardHook, v3, a2, (LPARAM)a3);
}
