/*
 * XREFs of ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECC00
 * Callers:
 *     ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F35F0 (-GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F3610 (-GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F3640 (-GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageHandWritingCHStoCHTConversion", 0x3Fu, a2);
}
