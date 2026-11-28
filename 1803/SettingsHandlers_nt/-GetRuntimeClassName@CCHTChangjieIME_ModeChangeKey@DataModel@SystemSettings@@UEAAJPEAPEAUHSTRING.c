/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013AC40
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081570 (-GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081580 (-GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081590 (-GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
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
