/*
 * XREFs of ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x18027B8B0
 * Callers:
 *     SHEnumClassesOfCategories @ 0x18027C120 (SHEnumClassesOfCategories.c)
 * Callees:
 *     ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x18027B370 (--_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Release(CSHEnumClassesOfCategories *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CSHEnumClassesOfCategories::`scalar deleting destructor'((void **)this, 1);
  return v1;
}
