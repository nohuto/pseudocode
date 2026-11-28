/*
 * XREFs of ?GetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801014A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x1801017BC (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::GetValue(
        SystemSettings::DataModel::CNetSetMeteredConnection *this)
{
  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CNetSetMeteredConnection::_Initialize((SystemSettings::DataModel::CNetSetMeteredConnection *)((char *)this - 32));
  return *((_BYTE *)this + 211);
}
