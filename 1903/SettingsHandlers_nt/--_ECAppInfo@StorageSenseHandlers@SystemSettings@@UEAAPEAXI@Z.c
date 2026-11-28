/*
 * XREFs of ??_ECAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1802157E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1802154EC (--1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppInfo *__fastcall SystemSettings::StorageSenseHandlers::CAppInfo::`vector deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppInfo::~CAppInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
