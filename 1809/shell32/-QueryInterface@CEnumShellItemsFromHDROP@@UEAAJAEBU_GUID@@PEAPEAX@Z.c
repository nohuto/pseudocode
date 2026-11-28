/*
 * XREFs of ?QueryInterface@CEnumShellItemsFromHDROP@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EC420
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
  return QISearch(this, &stru_18057F040, a2, a3);
}
