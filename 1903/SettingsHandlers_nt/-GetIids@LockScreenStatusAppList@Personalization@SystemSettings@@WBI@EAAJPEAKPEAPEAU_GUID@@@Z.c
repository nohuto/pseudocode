/*
 * XREFs of ?GetIids@LockScreenStatusAppList@Personalization@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A0F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetIids(
           (SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *)(a1 - 24),
           a2,
           a3);
}
