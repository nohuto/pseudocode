/*
 * XREFs of ?QueryInterface@CAdvancedDlgEventListener@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C27A0
 * Callers:
 *     ?QueryInterface@CAdvancedDlgEventListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E200 (-QueryInterface@CAdvancedDlgEventListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAdvancedDlgEventListener::QueryInterface(
        CAdvancedDlgEventListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805AE720, a2, a3);
}
