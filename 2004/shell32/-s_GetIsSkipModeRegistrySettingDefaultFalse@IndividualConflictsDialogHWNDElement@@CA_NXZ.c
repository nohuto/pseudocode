/*
 * XREFs of ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ @ 0x18046FCAC
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18046DC9C (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A10C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse(void)
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
              L"SkipSameDateAndSize",
              0,
              &v2) >= 0 )
    return v2 != 0;
  return v0;
}
