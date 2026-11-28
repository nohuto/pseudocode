/*
 * XREFs of ?GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18006C920
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006E16C (-Register@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

bool __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::GetValue(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this)
{
  if ( !*((_BYTE *)this + 304) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::Register((void *)(*(_QWORD *)(*((_QWORD *)this + 11) + 64LL) + 32LL));
    *((_BYTE *)this + 304) = 1;
  }
  return SystemSettings::DataModel::CAccSPIBooleanSetting::GetValue(this);
}
