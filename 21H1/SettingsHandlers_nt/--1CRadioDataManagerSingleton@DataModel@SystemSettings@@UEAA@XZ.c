/*
 * XREFs of ??1CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180162108
 * Callers:
 *     ??_ECRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180162190 (--_ECRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__ @ 0x18025B680 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::~CRadioDataManagerSingleton(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *((_DWORD *)this + 45) = -1073741823;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
