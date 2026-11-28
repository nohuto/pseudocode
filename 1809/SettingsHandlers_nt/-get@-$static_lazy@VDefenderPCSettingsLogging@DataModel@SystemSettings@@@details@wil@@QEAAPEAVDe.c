/*
 * XREFs of ?get@?$static_lazy@VDefenderPCSettingsLogging@DataModel@SystemSettings@@@details@wil@@QEAAPEAVDefenderPCSettingsLogging@DataModel@SystemSettings@@P6AXXZ@Z @ 0x1801E88F0
 * Callers:
 *     ?Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E8660 (-Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     atexit @ 0x180019678 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800BC630 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<SystemSettings::DataModel::DefenderPCSettingsLogging>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(
         &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v5,
         (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1803EEAB0;
    qword_1803EEAB0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803EEAC8 = (struct _TlgProvider_t *)&`SystemSettings::DataModel::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803EEAB0, qword_1803EEAC8, v3);
    InitOnceComplete(
      &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
      0,
      qword_1803EEAB0);
  }
  return v6;
}
