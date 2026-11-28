/*
 * XREFs of ??_ECCHSPinyinIMEData@@UEAAPEAXI@Z @ 0x180163F10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIMEData@@UEAA@XZ @ 0x180162AEC (--1CCHSPinyinIMEData@@UEAA@XZ.c)
 */

void **__fastcall CCHSPinyinIMEData::`vector deleting destructor'(void **this, char a2)
{
  CCHSPinyinIMEData::~CCHSPinyinIMEData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
