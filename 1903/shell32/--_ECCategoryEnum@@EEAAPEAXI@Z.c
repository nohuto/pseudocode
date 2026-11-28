/*
 * XREFs of ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x1802646DC
 * Callers:
 *     ??_ECCategoryEnum@@GCA@EAAPEAXI@Z @ 0x18011C320 (--_ECCategoryEnum@@GCA@EAAPEAXI@Z.c)
 *     ?Release@CCategoryEnum@@UEAAKXZ @ 0x180265180 (-Release@CCategoryEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x180264548 (--1CCategoryEnum@@EEAA@XZ.c)
 */

CCategoryEnum *__fastcall CCategoryEnum::`vector deleting destructor'(CCategoryEnum *this, char a2)
{
  CCategoryEnum::~CCategoryEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
