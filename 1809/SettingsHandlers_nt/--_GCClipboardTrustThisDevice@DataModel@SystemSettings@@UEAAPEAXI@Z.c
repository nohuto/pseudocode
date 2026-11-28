/*
 * XREFs of ??_GCClipboardTrustThisDevice@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072030
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClipboardTrustThisDevice@DataModel@SystemSettings@@UEAA@XZ @ 0x1800717C8 (--1CClipboardTrustThisDevice@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CClipboardTrustThisDevice *__fastcall SystemSettings::DataModel::CClipboardTrustThisDevice::`scalar deleting destructor'(
        SystemSettings::DataModel::CClipboardTrustThisDevice *this,
        char a2)
{
  SystemSettings::DataModel::CClipboardTrustThisDevice::~CClipboardTrustThisDevice(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
