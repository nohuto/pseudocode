/*
 * XREFs of ?QueryInterface@CConnectionWcmListener@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A8480
 * Callers:
 *     ?QueryInterface@CConnectionWcmListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AA040 (-QueryInterface@CConnectionWcmListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CConnectionWcmListener::QueryInterface(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch((char *)this - 168, (LPCQITAB)&off_1802893F8, a2, a3);
}
