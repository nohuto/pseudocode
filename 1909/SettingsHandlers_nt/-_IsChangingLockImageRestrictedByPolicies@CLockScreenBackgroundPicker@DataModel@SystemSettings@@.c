/*
 * XREFs of ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801AF00C
 * Callers:
 *     ?get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B03F0 (-get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B0430 (-get_IsSetByGroupPolicy@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800E9AB0 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x1801787C4 (-IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ.c)
 */

char __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_IsChangingLockImageRestrictedByPolicies(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this)
{
  const CHAR *v1; // rdx
  char v2; // bl
  int ValueW; // eax
  const CHAR *v5; // rdx
  SystemSettings::Personalization *v6; // rcx
  DWORD pcbData[4]; // [rsp+40h] [rbp-8B8h] BYREF
  _BYTE pvData[2192]; // [rsp+50h] [rbp-8A8h] BYREF

  v2 = 0;
  if ( IsPPIEdition() )
  {
    memset_0(pvData, 0, sizeof(pvData));
    pcbData[0] = 2192;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PPI\\WelcomeSettings",
               L"CurrentBackgroundPath",
               2u,
               0LL,
               pvData,
               pcbData);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    return ValueW >= 0;
  }
  else
  {
    if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, v1)
      || SHWindowsPolicy(POLID_NoLockScreen, v5)
      || SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(v6) )
    {
      return 1;
    }
    return v2;
  }
}
