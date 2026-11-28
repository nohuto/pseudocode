/*
 * XREFs of ?SetPropertyKey@CMultipleValues@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1801D1E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultipleValues::SetPropertyKey(CMultipleValues *this, const struct _tagpropertykey *a2)
{
  *(struct _tagpropertykey *)((char *)this + 12) = *a2;
  return 0LL;
}
