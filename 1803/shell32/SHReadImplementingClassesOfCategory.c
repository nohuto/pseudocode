/*
 * XREFs of SHReadImplementingClassesOfCategory @ 0x18022E0BC
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18022D6B0 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18022D848 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x18022DB08 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 */

__int64 __fastcall SHReadImplementingClassesOfCategory(struct _GUID *a1, struct _DSA **a2)
{
  __int64 result; // rax

  result = _BuildCacheIfNecessary(a1, 1);
  if ( (int)result >= 0 )
    return _ReadClassesOfCategory(a1, a2, L"Implementing");
  return result;
}
