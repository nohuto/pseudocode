/*
 * XREFs of ??_ECCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135450
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801315FC (--1CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting::~CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
