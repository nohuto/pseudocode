/*
 * XREFs of ?QueryInterface@CCDBurnGlobalSettingsDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033F480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnGlobalSettingsDialog::QueryInterface(
        CCDBurnGlobalSettingsDialog *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805ADA78, a2, a3);
}
