/*
 * XREFs of ?QueryInterface@CEnumShellItemsFromHDROP@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A6560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumShellItemsFromHDROP::QueryInterface(
        CEnumShellItemsFromHDROP *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805059F0, a2, a3);
}
