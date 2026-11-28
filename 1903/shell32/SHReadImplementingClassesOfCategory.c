/*
 * XREFs of SHReadImplementingClassesOfCategory @ 0x18027CA84
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18027BFD0 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18027C170 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x18027C478 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 */

__int64 __fastcall SHReadImplementingClassesOfCategory(struct _GUID *a1, struct _DSA **a2)
{
  __int64 result; // rax

  result = _BuildCacheIfNecessary(a1, 1);
  if ( (int)result >= 0 )
    return _ReadClassesOfCategory(a1, a2, L"Implementing");
  return result;
}
