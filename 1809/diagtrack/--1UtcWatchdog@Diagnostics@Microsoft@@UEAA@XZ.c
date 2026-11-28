/*
 * XREFs of ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C7328
 * Callers:
 *     ??_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C7590 (--_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180004EC4 (-_Tidy@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$uni.c)
 *     ??1?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180032528 (--1-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@@@std@@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180032558 (--1-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800BA4EC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::~UtcWatchdog(Microsoft::Diagnostics::UtcWatchdog *this)
{
  _TP_TIMER *v2; // rcx
  char *v3; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::UtcWatchdog::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(xmmword_180344F40, this);
  EventUnregister(qword_18033E0B8);
  qword_18033E0B8 = 0LL;
  dword_18033E098 = 0;
  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>((__int64)this + 768);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 680));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 600));
  std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>((__int64)this + 584);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 504));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 424));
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
