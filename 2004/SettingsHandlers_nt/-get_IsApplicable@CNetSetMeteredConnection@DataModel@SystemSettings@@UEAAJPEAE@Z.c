/*
 * XREFs of ?get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009C070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x18009C244 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::get_IsApplicable(
        SystemSettings::DataModel::CNetSetMeteredConnection *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CNetSetMeteredConnection::_Initialize((SystemSettings::DataModel::CNetSetMeteredConnection *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 209);
  return 0LL;
}
