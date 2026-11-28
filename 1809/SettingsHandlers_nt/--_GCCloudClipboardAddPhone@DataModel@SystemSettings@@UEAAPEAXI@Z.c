/*
 * XREFs of ??_GCCloudClipboardAddPhone@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCloudClipboardAddPhone@DataModel@SystemSettings@@UEAA@XZ @ 0x1800718B4 (--1CCloudClipboardAddPhone@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCloudClipboardAddPhone *__fastcall SystemSettings::DataModel::CCloudClipboardAddPhone::`scalar deleting destructor'(
        SystemSettings::DataModel::CCloudClipboardAddPhone *this,
        char a2)
{
  SystemSettings::DataModel::CCloudClipboardAddPhone::~CCloudClipboardAddPhone(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
