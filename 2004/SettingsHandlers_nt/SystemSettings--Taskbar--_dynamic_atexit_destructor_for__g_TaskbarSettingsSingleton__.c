/*
 * XREFs of SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x18025D310
 * Callers:
 *     <none>
 * Callees:
 *     ??1SmartCookie@@QEAA@XZ @ 0x180183B08 (--1SmartCookie@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx

  SmartCookie::~SmartCookie((SmartCookie *)&unk_180396748);
  v0 = qword_180396740;
  if ( qword_180396740 )
  {
    qword_180396740 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = qword_180396718;
  dword_180396724 = -1073741823;
  if ( qword_180396718 )
  {
    qword_180396718 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
}
