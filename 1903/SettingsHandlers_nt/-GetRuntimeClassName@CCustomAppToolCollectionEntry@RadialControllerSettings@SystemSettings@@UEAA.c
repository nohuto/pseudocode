/*
 * XREFs of ?GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D83C0
 * Callers:
 *     ?GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A4220 (-GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WBA@.c)
 *     ?GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A4230 (-GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WBI@.c)
 *     ?GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A4240 (-GetRuntimeClassName@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WCA@.c)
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
