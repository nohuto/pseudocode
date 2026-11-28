/*
 * XREFs of ??_ELockdownSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801CDF30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180014544 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

SystemSettings::DataModel::LockdownSingleton *__fastcall SystemSettings::DataModel::LockdownSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::LockdownSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
