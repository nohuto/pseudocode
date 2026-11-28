/*
 * XREFs of ?GetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D84B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D8834 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CNetShowEstimatedData::GetValue(
        SystemSettings::DataModel::CNetShowEstimatedData *this)
{
  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CNetShowEstimatedData::_Initialize((SystemSettings::DataModel::CNetShowEstimatedData *)((char *)this - 32));
  return *((_BYTE *)this + 210);
}
