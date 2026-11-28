/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x180072D30
 * Callers:
 *     ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ @ 0x180018C70 (--1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B5410 (--_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18007318C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  __int64 v2; // rcx

  SmartCookie::Unregister(this);
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
}
