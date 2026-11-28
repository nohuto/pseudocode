/*
 * XREFs of ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x1802A9DB0
 * Callers:
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x1802AA2F0 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x1802A9D18 (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 */

void **__fastcall CSHEnumClassesOfCategories::`scalar deleting destructor'(void **this, char a2)
{
  CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
