/*
 * XREFs of ??1CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x18014DFD0
 * Callers:
 *     ??_ECCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014E090 (--_ECCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x18025F5A0 (_dynamic_atexit_destructor_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_co.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::~CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v2 = (void *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 28) = 0LL;
  }
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  v3 = (void *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 25) = 0LL;
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  v4 = (void *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 22) = 0LL;
  }
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
