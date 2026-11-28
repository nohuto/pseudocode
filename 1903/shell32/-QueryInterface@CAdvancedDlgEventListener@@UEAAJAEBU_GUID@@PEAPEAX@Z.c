/*
 * XREFs of ?QueryInterface@CAdvancedDlgEventListener@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C48C0
 * Callers:
 *     ?QueryInterface@CAdvancedDlgEventListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124970 (-QueryInterface@CAdvancedDlgEventListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAdvancedDlgEventListener::QueryInterface(
        CAdvancedDlgEventListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805B0E20, a2, a3);
}
