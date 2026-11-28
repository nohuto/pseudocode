/*
 * XREFs of ??_GCDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801C1DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800952E4 (--1-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *__fastcall SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::`scalar deleting destructor'(
        SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
