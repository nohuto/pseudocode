/*
 * XREFs of ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800B57A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  *a2 = 0;
  _m_prefetchw(&dword_1803E08AC);
  v2 = dword_1803E08AC;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_1803E08AC, v2, v2);
  }
  while ( v3 != v2 );
  *a2 = v2 == 0;
  return 0LL;
}
