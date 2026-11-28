/*
 * XREFs of ??_ECCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180128DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@UEAA@XZ @ 0x180124F80 (--1CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DomainTypeMain *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DomainTypeMain::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DomainTypeMain *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DomainTypeMain::~CCHSPinyinIME_DomainTypeMain(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
