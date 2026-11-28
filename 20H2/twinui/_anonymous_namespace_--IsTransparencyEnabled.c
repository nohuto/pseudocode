/*
 * XREFs of _anonymous_namespace_::IsTransparencyEnabled @ 0x1802B5014
 * Callers:
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802B3148 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802CD1EC (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008577C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x1801FBDBC (-ReducedVisualEffects@@YA_NXZ.c)
 */

char anonymous_namespace_::IsTransparencyEnabled()
{
  char v0; // bl
  int BOOLWithREGSAM; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     (const WCHAR *)L"EnableTransparency",
                     0,
                     &v4);
  if ( BOOLWithREGSAM < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x126,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)BOOLWithREGSAM);
  if ( v4 && !ReducedVisualEffects() )
    return 1;
  return v0;
}
