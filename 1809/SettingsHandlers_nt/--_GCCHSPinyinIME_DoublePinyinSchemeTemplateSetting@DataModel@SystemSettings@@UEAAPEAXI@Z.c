/*
 * XREFs of ??_GCCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801317C0 (--1CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::~CCHSPinyinIME_DoublePinyinSchemeTemplateSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
