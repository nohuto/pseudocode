/*
 * XREFs of ?GetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBAJPEAE@Z @ 0x1800278A4
 * Callers:
 *     ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800D18C0 (-get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetIsInstalled(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        bool *a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  _m_prefetchw(&dword_1803666EC);
  v2 = dword_1803666EC;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_1803666EC, v2, v2);
  }
  while ( v3 != v2 );
  *a2 = v2 != 0;
  return 0LL;
}
