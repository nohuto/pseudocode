/*
 * XREFs of ?QueryInterface@CAutoplayDeviceHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180317100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayDeviceHandler::QueryInterface(
        CAutoplayDeviceHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180583110, a2, a3);
}
