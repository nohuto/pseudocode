/*
 * XREFs of ??_GCRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180017A10 (--1CRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRegionFormatNotificationSingleton *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CRegionFormatNotificationSingleton::~CRegionFormatNotificationSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
