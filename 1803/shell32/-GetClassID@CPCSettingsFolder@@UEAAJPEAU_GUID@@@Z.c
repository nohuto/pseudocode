/*
 * XREFs of ?GetClassID@CPCSettingsFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800A9800
 * Callers:
 *     ?GetClassID@CPCSettingsFolder@@WBA@EAAJPEAU_GUID@@@Z @ 0x1800EEF90 (-GetClassID@CPCSettingsFolder@@WBA@EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CPCSettingsFolder@@WBI@EAAJPEAU_GUID@@@Z @ 0x1800EEFA0 (-GetClassID@CPCSettingsFolder@@WBI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPCSettingsFolder::GetClassID(CPCSettingsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_PCSettings;
  return result;
}
