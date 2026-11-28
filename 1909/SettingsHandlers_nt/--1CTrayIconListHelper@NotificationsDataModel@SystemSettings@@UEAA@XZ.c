/*
 * XREFs of ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18011AAA4
 * Callers:
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList_::_1_::dtor$1 @ 0x18011A617 (_SystemSettings--NotificationsDataModel--CTrayIconList--CTrayIconList_--_1_--dtor$1.c)
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18011A9D8 (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18011AE60 (--_GCTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E0158 (-Unregister@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::~CTrayIconListHelper(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>'};
  this[21].Ptr = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<int>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<int>::Unregister(
    (__int64)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
    this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
