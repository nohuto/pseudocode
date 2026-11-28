/*
 * XREFs of ??_GCCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135250
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18013116C (--1CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::~CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
