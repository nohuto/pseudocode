/*
 * XREFs of ?QueryInterface@CConnectionWcmListener@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010E2B0
 * Callers:
 *     ?QueryInterface@CConnectionWcmListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2690 (-QueryInterface@CConnectionWcmListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CConnectionWcmListener::QueryInterface(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch((char *)this - 168, (LPCQITAB)&off_180268620, a2, a3);
}
