/*
 * XREFs of ?SetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x180423470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSItemResources::SetResourceDisplayName(
        PCWSTR *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3,
        int a4)
{
  return SHSetLocalizedName(this[13], a3, a4);
}
