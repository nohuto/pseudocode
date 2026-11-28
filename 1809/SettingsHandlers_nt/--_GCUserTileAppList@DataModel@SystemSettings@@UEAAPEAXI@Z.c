/*
 * XREFs of ??_GCUserTileAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D76F8
 * Callers:
 *     ??_ECUserTileAppList@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180089BB0 (--_ECUserTileAppList@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D7248 (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CUserTileAppList::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CUserTileAppList::~CUserTileAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
