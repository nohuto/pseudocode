/*
 * XREFs of SHReadImplementingClassesOfCategory @ 0x180275CD4
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x180275220 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x1802753C0 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x1802756C8 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 */

__int64 __fastcall SHReadImplementingClassesOfCategory(struct _GUID *a1, struct _DSA **a2)
{
  __int64 result; // rax

  result = _BuildCacheIfNecessary(a1, 1);
  if ( (int)result >= 0 )
    return _ReadClassesOfCategory(a1, a2, L"Implementing");
  return result;
}
