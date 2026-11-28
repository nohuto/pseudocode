/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013AE20
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081870 (-GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__.c)
 *     ?GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081880 (-GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__.c)
 *     ?GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081890 (-GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_ThumbLayout::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_ThumbLayout *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_ThumbLayout", 0x31u, a2);
}
