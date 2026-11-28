/*
 * XREFs of ?GetPropertyKey@CMultipleValues@@UEAAJPEAU_tagpropertykey@@@Z @ 0x180014970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultipleValues::GetPropertyKey(CMultipleValues *this, struct _tagpropertykey *a2)
{
  *a2 = *(struct _tagpropertykey *)((char *)this + 12);
  return 0LL;
}
