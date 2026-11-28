/*
 * XREFs of ?get_IsEnabled@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  bool v2; // r9

  v2 = 0;
  *a2 = 0;
  _m_prefetchw(&dword_1803666EC);
  if ( !_InterlockedOr(&dword_1803666EC, 0) )
    v2 = *((_BYTE *)this + 216) == 0;
  *a2 = v2;
  return 0LL;
}
