/*
 * XREFs of ??_ETrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180102F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18009E344 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        volatile int *a2)
{
  char v3; // di
  HICON v4; // rcx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `IInspectable'};
  v3 = (char)a2;
  *((_QWORD *)this + 1) = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v4 = (HICON)*((_QWORD *)this + 8);
  if ( v4 )
  {
    DestroyIcon(v4);
    *((_QWORD *)this + 8) = 0LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>(
    (__int64)this,
    a2);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
