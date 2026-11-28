/*
 * XREFs of ??_GCCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180130774 (--1-$CCHSPinyinIMEBoolSettingBase@VCCallback@-$CSingletonHelper@UIMENotification@@@DataModel@Sys.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::~CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
