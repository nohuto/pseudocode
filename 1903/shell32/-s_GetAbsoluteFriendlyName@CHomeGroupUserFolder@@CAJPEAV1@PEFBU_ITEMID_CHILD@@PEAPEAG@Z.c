/*
 * XREFs of ?s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804853B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserFolder::s_GetAbsoluteFriendlyName(
        LPCITEMIDLIST *a1,
        const ITEMIDLIST *a2,
        unsigned __int16 **a3)
{
  return CHomeGroupUserFolder::_GetAbsoluteName(a1, a2, 0xC000u, a3);
}
