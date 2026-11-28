/*
 * XREFs of ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x18027C140
 * Callers:
 *     SHEnumClassesOfCategories @ 0x18027C9B0 (SHEnumClassesOfCategories.c)
 * Callees:
 *     ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x18027BC00 (--_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Release(CSHEnumClassesOfCategories *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CSHEnumClassesOfCategories::`scalar deleting destructor'((void **)this, 1);
  return v1;
}
