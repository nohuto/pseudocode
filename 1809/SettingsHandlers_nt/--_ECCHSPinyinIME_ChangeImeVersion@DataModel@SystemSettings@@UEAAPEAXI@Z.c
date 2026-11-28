/*
 * XREFs of ??_ECCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D590
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C8D4 (--1CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion *__fastcall SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion::~CCHSPinyinIME_ChangeImeVersion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
