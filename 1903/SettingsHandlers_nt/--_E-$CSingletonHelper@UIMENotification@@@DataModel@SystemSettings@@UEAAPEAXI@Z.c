/*
 * XREFs of ??_E?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180033B50
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ @ 0x180035E50 (-_Destroy@-$_Ref_count_obj@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180014764 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
