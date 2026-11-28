/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801480C0
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085D40 (-GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085D50 (-GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085D60 (-GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_ModeChangeKey", 0x36u, a2);
}
