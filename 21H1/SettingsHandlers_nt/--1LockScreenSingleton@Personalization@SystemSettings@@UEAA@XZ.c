/*
 * XREFs of ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801391E0
 * Callers:
 *     ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801391A0 (--_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__ @ 0x18025B270 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_LockScreenSingleton__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenSingleton::~LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    *((_QWORD *)this + 21) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
