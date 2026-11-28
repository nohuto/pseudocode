/*
 * XREFs of ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A7BE0
 * Callers:
 *     ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180099630 (--_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009ABA0 (--_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A7BA0 (--_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180060FB8 (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CDirectAccessHandlerBase::`vftable';
  if ( LOBYTE(this[4].Ptr) )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
      (__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      this);
}
