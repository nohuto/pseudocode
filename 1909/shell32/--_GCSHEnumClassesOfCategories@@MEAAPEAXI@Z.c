/*
 * XREFs of ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x18027B370
 * Callers:
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x18027B8B0 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18027B2D8 (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 */

void **__fastcall CSHEnumClassesOfCategories::`scalar deleting destructor'(void **this, char a2)
{
  CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
