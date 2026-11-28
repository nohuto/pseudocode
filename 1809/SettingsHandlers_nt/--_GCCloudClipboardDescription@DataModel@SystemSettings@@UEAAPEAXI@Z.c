/*
 * XREFs of ??_GCCloudClipboardDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800720F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCloudClipboardDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x18007195C (--1CCloudClipboardDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCloudClipboardDescription *__fastcall SystemSettings::DataModel::CCloudClipboardDescription::`scalar deleting destructor'(
        SystemSettings::DataModel::CCloudClipboardDescription *this,
        char a2)
{
  SystemSettings::DataModel::CCloudClipboardDescription::~CCloudClipboardDescription((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
