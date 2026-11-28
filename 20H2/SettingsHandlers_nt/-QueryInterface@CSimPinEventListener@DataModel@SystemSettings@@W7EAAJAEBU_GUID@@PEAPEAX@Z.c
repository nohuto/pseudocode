/*
 * XREFs of ?QueryInterface@CSimPinEventListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CSimPinEventListener::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CSimPinEventListener::QueryInterface(
           (SystemSettings::DataModel::CSimPinEventListener *)(a1 - 8),
           a2,
           a3);
}
