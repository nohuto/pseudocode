/*
 * XREFs of ??_GCCloudClipboardSignInDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072170
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCloudClipboardSignInDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x180071A04 (--1CCloudClipboardSignInDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCloudClipboardSignInDescription *__fastcall SystemSettings::DataModel::CCloudClipboardSignInDescription::`scalar deleting destructor'(
        SystemSettings::DataModel::CCloudClipboardSignInDescription *this,
        char a2)
{
  SystemSettings::DataModel::CCloudClipboardSignInDescription::~CCloudClipboardSignInDescription((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
