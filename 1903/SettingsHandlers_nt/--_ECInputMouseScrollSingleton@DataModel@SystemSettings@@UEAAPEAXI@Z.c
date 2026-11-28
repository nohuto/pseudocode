/*
 * XREFs of ??_ECInputMouseScrollSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D2470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180014764 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

SystemSettings::DataModel::CInputMouseScrollSingleton *__fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
