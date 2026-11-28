/*
 * XREFs of ?get_IsSetByGroupPolicy@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800AD460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  if ( *((_DWORD *)this + 52) != 2 || (v2 = 1, *((_DWORD *)this + 53) != 1) )
    v2 = 0;
  *a2 = v2;
  return 0LL;
}
