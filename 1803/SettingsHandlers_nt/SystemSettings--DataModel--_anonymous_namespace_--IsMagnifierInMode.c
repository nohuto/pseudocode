/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18002BEE8
 * Callers:
 *     ?HandleNotification@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18002BEB0 (-HandleNotification@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAXW4EATStateType@23.c)
 *     ?get_IsApplicable@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18002BFA0 (-get_IsApplicable@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ??0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BCAAC (--0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMagnifierTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BCB70 (--0CMagnifierTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800BD950 (-HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@.c)
 *     ?HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800BD990 (-HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BDDA8 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800B2DDC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(int a1)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  return (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"MagnificationMode", &v3) >= 0
      && v3 == a1;
}
