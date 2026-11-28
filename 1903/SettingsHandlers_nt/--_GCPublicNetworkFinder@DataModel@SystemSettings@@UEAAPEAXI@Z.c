/*
 * XREFs of ??_GCPublicNetworkFinder@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180100714
 * Callers:
 *     ??_ECPublicNetworkFinder@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x1800A1FA0 (--_ECPublicNetworkFinder@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPublicNetworkFinder@DataModel@SystemSettings@@UEAA@XZ @ 0x1801004AC (--1CPublicNetworkFinder@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPublicNetworkFinder *__fastcall SystemSettings::DataModel::CPublicNetworkFinder::`scalar deleting destructor'(
        SystemSettings::DataModel::CPublicNetworkFinder *this,
        char a2)
{
  SystemSettings::DataModel::CPublicNetworkFinder::~CPublicNetworkFinder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
