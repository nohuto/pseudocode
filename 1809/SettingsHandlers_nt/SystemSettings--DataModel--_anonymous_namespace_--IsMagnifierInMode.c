/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18002F2CC
 * Callers:
 *     ??0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002EE10 (--0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18002F250 (-HandleNotification@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStat.c)
 *     ?HandleNotification@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18002F290 (-HandleNotification@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAXW4EATStateType@23.c)
 *     ?get_IsApplicable@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18002F3A0 (-get_IsApplicable@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ??0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C7058 (--0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMagnifierTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C7124 (--0CMagnifierTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800C7F60 (-HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@.c)
 *     ?HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800C7FA0 (-HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C83E4 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800BCBAC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(int a1)
{
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"MagnificationMode", &v4) < 0 )
    return a1 == 2;
  else
    return v4 == a1;
}
