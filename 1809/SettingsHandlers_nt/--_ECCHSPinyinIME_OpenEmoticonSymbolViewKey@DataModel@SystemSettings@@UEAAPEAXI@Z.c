/*
 * XREFs of ??_ECCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAA@XZ @ 0x1801325F8 (--1CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::~CCHSPinyinIME_OpenEmoticonSymbolViewKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
