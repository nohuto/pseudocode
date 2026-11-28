/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139EC0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800800D0 (-GetRuntimeClassName@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800800E0 (-GetRuntimeClassName@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800800F0 (-GetRuntimeClassName@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DomainType::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DomainType *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DomainType", 0x31u, a2);
}
