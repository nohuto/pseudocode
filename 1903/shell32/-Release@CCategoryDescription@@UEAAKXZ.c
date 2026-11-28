/*
 * XREFs of ?Release@CCategoryDescription@@UEAAKXZ @ 0x18021BA30
 * Callers:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x1802180FC (-CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATE.c)
 * Callees:
 *     ??_GCCategoryDescription@@AEAAPEAXI@Z @ 0x180217804 (--_GCCategoryDescription@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryDescription::Release(CCategoryDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CCategoryDescription::`scalar deleting destructor'(this);
  return v1;
}
