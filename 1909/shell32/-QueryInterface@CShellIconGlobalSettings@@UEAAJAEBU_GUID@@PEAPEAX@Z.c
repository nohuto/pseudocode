/*
 * XREFs of ?QueryInterface@CShellIconGlobalSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FAD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellIconGlobalSettings::QueryInterface(
        CShellIconGlobalSettings *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180582D30, a2, a3);
}
