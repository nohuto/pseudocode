/*
 * XREFs of ??_GCInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013BCC0
 * Callers:
 *     ??_ECInternetTimeNotificationSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z @ 0x1800A2890 (--_ECInternetTimeNotificationSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18013BA0C (--1CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetTimeNotificationSingleton *__fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CInternetTimeNotificationSingleton::~CInternetTimeNotificationSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
