/*
 * XREFs of ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A7740
 * Callers:
 *     ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180099190 (--_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009A700 (--_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A7700 (--_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800607D8 (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CDirectAccessHandlerBase::`vftable';
  if ( LOBYTE(this[4].Ptr) )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
      (__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      this);
}
