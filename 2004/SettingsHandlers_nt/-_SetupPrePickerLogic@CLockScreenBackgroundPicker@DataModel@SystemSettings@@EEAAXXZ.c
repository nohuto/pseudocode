/*
 * XREFs of ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x180178610
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005D2E8 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1801762B0 (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x1801C7D84 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPrePickerLogic(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this)
{
  unsigned __int16 **v1; // r8
  const unsigned __int16 *v2; // rcx
  int v3; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  if ( (int)SHRegGetBOOL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              (const WCHAR *)L"UseLastPickerLocation",
              &v3) < 0
    || !v3 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (int)SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(
                (SystemSettings::DataModel *)L"LockScreenPage",
                (unsigned __int16 **)&pv,
                v1) >= 0 )
      ClearLastVisitedFolder(v2, (const unsigned __int16 *)pv);
    v3 = 1;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      (const WCHAR *)L"UseLastPickerLocation",
      4u,
      (BYTE *)&v3,
      4u);
    CoTaskMemFree(pv);
  }
}
