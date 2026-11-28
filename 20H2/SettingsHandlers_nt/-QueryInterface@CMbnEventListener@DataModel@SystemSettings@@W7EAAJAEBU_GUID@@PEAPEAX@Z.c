/*
 * XREFs of ?QueryInterface@CMbnEventListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CMbnEventListener::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CMbnEventListener::QueryInterface(
           (SystemSettings::DataModel::CMbnEventListener *)(a1 - 8),
           a2,
           a3);
}
