/*
 * XREFs of ??_GCCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C958 (--1CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTimeGroupHeader *__fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTimeGroupHeader::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTimeGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTimeGroupHeader::~CCHSPinyinIME_FloatingIconTimeGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
