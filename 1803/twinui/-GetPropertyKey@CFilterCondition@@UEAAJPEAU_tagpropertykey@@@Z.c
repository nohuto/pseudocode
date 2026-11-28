/*
 * XREFs of ?GetPropertyKey@CFilterCondition@@UEAAJPEAU_tagpropertykey@@@Z @ 0x180044EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::GetPropertyKey(CFilterCondition *this, struct _tagpropertykey *a2)
{
  *a2 = *(struct _tagpropertykey *)((_BYTE *)this + 2);
  return 0LL;
}
