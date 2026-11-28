/*
 * XREFs of ?AddRef@CConnectionWcmListener@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800A20A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CMbnEventListener::Release((SystemSettings::DataModel::CMbnEventListener *)(a1 - 8));
}
