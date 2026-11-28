/*
 * XREFs of ??_GPenButtonCustomizationSingleton@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18019BBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800147C4 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

SystemSettings::PenSettings::PenButtonCustomizationSingleton *__fastcall SystemSettings::PenSettings::PenButtonCustomizationSingleton::`scalar deleting destructor'(
        SystemSettings::PenSettings::PenButtonCustomizationSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
