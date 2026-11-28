/*
 * XREFs of ??_GCCHSPinyinIME_DomainType@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180128D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DomainType@DataModel@SystemSettings@@UEAA@XZ @ 0x180124EF4 (--1CCHSPinyinIME_DomainType@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DomainType *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DomainType::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DomainType *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DomainType::~CCHSPinyinIME_DomainType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
