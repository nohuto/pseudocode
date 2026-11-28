/*
 * XREFs of ?GetRuntimeClassName@LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F66B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::GetRuntimeClassName(
        SystemSettings::DataModel::LanguageIMESettingDBHolder *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.LanguageIMESettingDBHolder", 0x33u, a2);
}
