/*
 * XREFs of ??_GCActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180082FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180082FF0 (--1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationBuyKeyActivated *__fastcall SystemSettings::DataModel::CActivationBuyKeyActivated::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationBuyKeyActivated *this,
        char a2)
{
  SystemSettings::DataModel::CActivationBuyKey::~CActivationBuyKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
