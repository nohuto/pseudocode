/*
 * XREFs of ??_GCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003F780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
