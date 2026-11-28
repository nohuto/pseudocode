/*
 * XREFs of ?SetIDList@CExtractConstIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046F4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::SetIDList(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return SHILClone(a2, this + 135);
}
