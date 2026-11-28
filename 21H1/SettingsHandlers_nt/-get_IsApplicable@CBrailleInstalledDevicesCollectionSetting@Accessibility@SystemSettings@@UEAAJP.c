/*
 * XREFs of ?get_IsApplicable@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800268F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  *a2 = 0;
  v2 = *a2;
  if ( (__int64)(*((_QWORD *)&xmmword_1803992F0 + 1) - xmmword_1803992F0) >> 7 )
    v2 = 1;
  *a2 = v2;
  return 0LL;
}
