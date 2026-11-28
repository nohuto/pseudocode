/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050BE0
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085E00 (-GetRuntimeClassName@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085E10 (-GetRuntimeClassName@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085E20 (-GetRuntimeClassName@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_ChangeImeVersion", 0x36u, a2);
}
