/*
 * XREFs of ?Release@CCategoryDescription@@UEAAKXZ @ 0x1801CE620
 * Callers:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x1801CB240 (-CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATE.c)
 * Callees:
 *     ??_GCCategoryDescription@@AEAAPEAXI@Z @ 0x1801CAAEC (--_GCCategoryDescription@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryDescription::Release(CCategoryDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CCategoryDescription::`scalar deleting destructor'(this);
  return v1;
}
