/*
 * XREFs of ?GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18003CD90
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D49EC (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

bool __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::GetValue(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this)
{
  if ( !*((_BYTE *)this + 304) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register((void *)(*(_QWORD *)(*((_QWORD *)this + 11) + 64LL) + 32LL));
    *((_BYTE *)this + 304) = 1;
  }
  return SystemSettings::DataModel::CAccSPIBooleanSetting::GetValue(this);
}
