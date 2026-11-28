/*
 * XREFs of ?GetIids@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A4430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetIids(
           (SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *)(a1 - 32),
           a2,
           a3);
}
