/*
 * XREFs of ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800BB19C
 * Callers:
 *     ??_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800BB3C0 (--_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180004FC4 (-_Tidy@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$uni.c)
 *     ??1?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800327C4 (--1-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$al.c)
 *     ??1?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800328EC (--1-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003B750 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800AFC58 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::~UtcWatchdog(Microsoft::Diagnostics::UtcWatchdog *this)
{
  _TP_TIMER *v2; // rcx
  char *v3; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::UtcWatchdog::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(xmmword_180386340, this);
  EventUnregister(qword_18037F0B8);
  qword_18037F0B8 = 0LL;
  dword_18037F098 = 0;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>((__int64)this + 584);
  std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::~list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>((_QWORD *)this + 71);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 488));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 408));
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((__int64 *)this + 26);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 25);
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  v3 = (char *)*((_QWORD *)this + 22);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 96));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 16));
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
