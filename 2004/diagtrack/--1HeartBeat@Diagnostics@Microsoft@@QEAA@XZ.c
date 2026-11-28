/*
 * XREFs of ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024B1F4
 * Callers:
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183128 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023BD80 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023CD7C (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023DAA0 (--_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager_::_1_::dtor$0 @ 0x1802BBBEE (_Microsoft--Diagnostics--HeartbeatManager--HeartbeatManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$7 @ 0x1802C57F8 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$2 @ 0x1802C5993 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$1 @ 0x1802C5AE3 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$1.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D191C (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18024B1B8 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UTra.c)
 *     ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024B240 (--1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::~HeartBeat(char **this)
{
  Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry((Microsoft::Diagnostics::HeartBeat *)this);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>(this + 58);
  Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters((Microsoft::Diagnostics::HeartBeatCounters *)(this + 17));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 7));
  std::wstring::_Tidy_deallocate((__int64)this);
}
