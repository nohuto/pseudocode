/*
 * XREFs of ?GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180204D70
 * Callers:
 *     ?GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084E70 (-GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WBA@.c)
 *     ?GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084E80 (-GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WBI@.c)
 *     ?GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084E90 (-GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WCA@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCustomAppToolCollectionEntry", 0x36u, a2);
}
