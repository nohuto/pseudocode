/*
 * XREFs of ?Release@CCategoryDescription@@UEAAKXZ @ 0x18021AFC0
 * Callers:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x18021768C (-CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATE.c)
 * Callees:
 *     ??_GCCategoryDescription@@AEAAPEAXI@Z @ 0x180216D94 (--_GCCategoryDescription@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryDescription::Release(CCategoryDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CCategoryDescription::`scalar deleting destructor'(this);
  return v1;
}
