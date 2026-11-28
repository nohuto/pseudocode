/*
 * XREFs of ??_GCCloudClipboardPrivacyStatement@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072130
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCloudClipboardPrivacyStatement@DataModel@SystemSettings@@UEAA@XZ @ 0x1800719B0 (--1CCloudClipboardPrivacyStatement@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCloudClipboardPrivacyStatement *__fastcall SystemSettings::DataModel::CCloudClipboardPrivacyStatement::`scalar deleting destructor'(
        SystemSettings::DataModel::CCloudClipboardPrivacyStatement *this,
        char a2)
{
  SystemSettings::DataModel::CCloudClipboardPrivacyStatement::~CCloudClipboardPrivacyStatement((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
