/*
 * XREFs of ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F73C0
 * Callers:
 *     ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F7350 (-GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F7370 (-GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F7380 (-GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::GetRuntimeClassName(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.JapaneseIme_NewImeSettingDescription", 0x3Du, a2);
}
