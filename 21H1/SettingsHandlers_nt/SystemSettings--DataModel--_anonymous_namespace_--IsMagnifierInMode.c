/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18006F820
 * Callers:
 *     ?CreateInstance@CMagnifierTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006F0C0 (-CreateInstance@CMagnifierTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 *     ?CreateInstance@MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006F560 (-CreateInstance@MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@SAJPEBUSett.c)
 *     ?get_IsApplicable@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006F940 (-get_IsApplicable@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18006F9B0 (-HandleNotification@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAXW4EATStateType@23.c)
 *     ?HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18006FA10 (-HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 *     ??0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ @ 0x18006FA50 (--0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18006FC20 (-HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@.c)
 *     ??0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006FC60 (--0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18006FE00 (-HandleNotification@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStat.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180070174 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(int a1)
{
  LSTATUS ValueW; // eax
  signed int v3; // ecx
  DWORD v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\ScreenMagnifier",
             L"MagnificationMode",
             0x10u,
             0LL,
             &v7,
             &v6);
  v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v3 = ValueW;
  if ( v3 < 0 )
    return a1 == 2;
  else
    return v7 == a1;
}
