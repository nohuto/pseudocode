/*
 * XREFs of SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x18025B8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SmartCookie@@QEAA@XZ @ 0x1801821F8 (--1SmartCookie@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx

  SmartCookie::~SmartCookie((SmartCookie *)&unk_180395708);
  v0 = qword_180395700;
  if ( qword_180395700 )
  {
    qword_180395700 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = qword_1803956D8;
  dword_1803956E4 = -1073741823;
  if ( qword_1803956D8 )
  {
    qword_1803956D8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
}
