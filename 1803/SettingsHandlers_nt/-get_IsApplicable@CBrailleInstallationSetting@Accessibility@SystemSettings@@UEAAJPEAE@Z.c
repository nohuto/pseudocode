/*
 * XREFs of ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800ABF20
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
  _m_prefetchw(&dword_18046379C);
  v2 = dword_18046379C;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_18046379C, v2, v2);
  }
  while ( v3 != v2 );
  *a2 = v2 == 0;
  return 0LL;
}
