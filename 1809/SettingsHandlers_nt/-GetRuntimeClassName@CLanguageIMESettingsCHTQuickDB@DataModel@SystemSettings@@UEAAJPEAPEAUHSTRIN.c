/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180148570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageIMESettingsCHTQuickDB", 0x37u, a2);
}
