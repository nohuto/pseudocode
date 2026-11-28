/*
 * XREFs of ?s_GetAbsoluteParsingName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180484DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserFolder::s_GetAbsoluteParsingName(
        LPCITEMIDLIST *a1,
        const ITEMIDLIST *a2,
        unsigned __int16 **a3)
{
  return CHomeGroupUserFolder::_GetAbsoluteName(a1, a2, 0x8000u, a3);
}
