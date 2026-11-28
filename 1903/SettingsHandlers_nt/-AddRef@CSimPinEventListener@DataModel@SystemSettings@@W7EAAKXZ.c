/*
 * XREFs of ?AddRef@CSimPinEventListener@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800A20E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CMbnEventListener::Release((SystemSettings::DataModel::CMbnEventListener *)(a1 - 8));
}
