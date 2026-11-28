/*
 * XREFs of ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x1802A9D18
 * Callers:
 *     ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x1802A9DB0 (--_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 */

void __fastcall CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(void **this)
{
  struct _DSA *v2; // rcx

  *this = &CSHEnumClassesOfCategories::`vftable';
  CZeroInitNew::operator delete(this[4]);
  CZeroInitNew::operator delete(this[5]);
  v2 = (struct _DSA *)this[2];
  if ( v2 )
  {
    DSA_Destroy(v2);
    this[2] = 0LL;
  }
}
