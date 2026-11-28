/*
 * XREFs of ??_ECCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135490
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180131680 (--1CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::~CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
