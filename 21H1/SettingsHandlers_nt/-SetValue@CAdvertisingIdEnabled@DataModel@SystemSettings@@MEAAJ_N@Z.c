/*
 * XREFs of ?SetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AD530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::SetValue(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this,
        const unsigned __int16 *a2,
        bool a3)
{
  return AdvertisingIdHelpers::EnableAdvertisingId(this, a2, a3);
}
