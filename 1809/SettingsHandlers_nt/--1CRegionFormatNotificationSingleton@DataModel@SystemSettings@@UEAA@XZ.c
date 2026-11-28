/*
 * XREFs of ??1CRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180017A10
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__ @ 0x18008D950 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__.c)
 *     ??_GCRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F6F0 (--_GCRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::~CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
