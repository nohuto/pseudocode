/*
 * XREFs of ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C3B4
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089D9C (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089DC8 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089DF4 (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089E20 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089F34 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089F78 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089FF4 (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A020 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A08C (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A0F8 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A214 (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A304 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A330 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::UtcApiManager *v5; // rcx
  void **v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::MetadataEngine *v8; // rcx
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerListener *v10; // rcx
  Microsoft::Diagnostics::MatchEngine *v11; // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  void (__fastcall ***v13)(_QWORD, __int64); // rcx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  void (__fastcall ***v16)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ScenarioObjectCache *v17; // rcx
  Microsoft::Diagnostics::EscalationEngine *v18; // rcx
  void **v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rcx
  void **v21; // rcx
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::LatencyData *v25; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v26; // rcx
  void (__fastcall ***v27)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EventMonitorManager *v28; // rcx
  void (__fastcall ***v29)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::HeartbeatManager *v30; // rcx
  void (__fastcall ***v31)(_QWORD, __int64); // rcx
  void (__fastcall ***v32)(_QWORD, __int64); // rcx
  void (__fastcall ***v33)(_QWORD, __int64); // rcx

  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 230);
  if ( v2 )
    (**v2)(v2, 1LL);
  *((_QWORD *)this + 230) = 0LL;
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 229);
  if ( v3 )
    (**v3)(v3, 1LL);
  *((_QWORD *)this + 229) = 0LL;
  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 228);
  if ( v4 )
    (**v4)(v4, 1LL);
  *((_QWORD *)this + 228) = 0LL;
  v5 = (Microsoft::Diagnostics::UtcApiManager *)*((_QWORD *)this + 223);
  if ( v5 )
    Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(v5);
  *((_QWORD *)this + 223) = 0LL;
  v6 = (void **)*((_QWORD *)this + 225);
  if ( v6 )
    Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v6);
  *((_QWORD *)this + 225) = 0LL;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 231);
  if ( v7 )
    (**v7)(v7, 1LL);
  *((_QWORD *)this + 231) = 0LL;
  v8 = (Microsoft::Diagnostics::MetadataEngine *)*((_QWORD *)this + 212);
  if ( v8 )
    Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v8);
  *((_QWORD *)this + 212) = 0LL;
  v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 210);
  if ( v9 )
    (**v9)(v9, 1LL);
  *((_QWORD *)this + 210) = 0LL;
  v10 = (Microsoft::Diagnostics::TriggerListener *)*((_QWORD *)this + 203);
  if ( v10 )
    Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v10);
  *((_QWORD *)this + 203) = 0LL;
  v11 = (Microsoft::Diagnostics::MatchEngine *)*((_QWORD *)this + 199);
  if ( v11 )
    Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v11);
  *((_QWORD *)this + 199) = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 205);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 205) = 0LL;
  v13 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 201);
  if ( v13 )
    (**v13)(v13, 1LL);
  *((_QWORD *)this + 201) = 0LL;
  v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 218);
  if ( v14 )
    (**v14)(v14, 1LL);
  *((_QWORD *)this + 218) = 0LL;
  v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 219);
  if ( v15 )
    (**v15)(v15, 1LL);
  *((_QWORD *)this + 219) = 0LL;
  v16 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 235);
  if ( v16 )
    (**v16)(v16, 1LL);
  *((_QWORD *)this + 235) = 0LL;
  v17 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)this + 236);
  if ( v17 )
    Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v17);
  *((_QWORD *)this + 236) = 0LL;
  v18 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 209);
  if ( v18 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v18);
  *((_QWORD *)this + 209) = 0LL;
  v19 = (void **)*((_QWORD *)this + 232);
  if ( v19 )
    Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v19);
  *((_QWORD *)this + 232) = 0LL;
  v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 226);
  if ( v20 )
    (**v20)(v20, 1LL);
  *((_QWORD *)this + 226) = 0LL;
  v21 = (void **)*((_QWORD *)this + 215);
  if ( v21 )
    Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v21);
  *((_QWORD *)this + 215) = 0LL;
  v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 214);
  if ( v22 )
    (**v22)(v22, 1LL);
  *((_QWORD *)this + 214) = 0LL;
  v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 222);
  if ( v23 )
    (**v23)(v23, 1LL);
  *((_QWORD *)this + 222) = 0LL;
  v24 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 221);
  if ( v24 )
    (**v24)(v24, 1LL);
  *((_QWORD *)this + 221) = 0LL;
  v25 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)this + 217);
  if ( v25 )
    Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v25);
  *((_QWORD *)this + 217) = 0LL;
  v26 = (Microsoft::Diagnostics::ScenarioCounterStorage *)*((_QWORD *)this + 211);
  if ( v26 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v26);
  *((_QWORD *)this + 211) = 0LL;
  v27 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 207);
  if ( v27 )
    (**v27)(v27, 1LL);
  *((_QWORD *)this + 207) = 0LL;
  v28 = (Microsoft::Diagnostics::EventMonitorManager *)*((_QWORD *)this + 227);
  if ( v28 )
    Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v28);
  *((_QWORD *)this + 227) = 0LL;
  v29 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 208);
  if ( v29 )
    (**v29)(v29, 1LL);
  *((_QWORD *)this + 208) = 0LL;
  v30 = (Microsoft::Diagnostics::HeartbeatManager *)*((_QWORD *)this + 216);
  if ( v30 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v30);
  *((_QWORD *)this + 216) = 0LL;
  v31 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 220);
  if ( v31 )
    (**v31)(v31, 1LL);
  *((_QWORD *)this + 220) = 0LL;
  operator delete(*((void **)this + 233), (const struct std::nothrow_t *)0x28);
  *((_QWORD *)this + 233) = 0LL;
  v32 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 198);
  if ( v32 )
    (**v32)(v32, 1LL);
  *((_QWORD *)this + 198) = 0LL;
  v33 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 224);
  if ( v33 )
    (**v33)(v33, 1LL);
  *((_QWORD *)this + 224) = 0LL;
  operator delete(*((void **)this + 234), (const struct std::nothrow_t *)8);
  *((_QWORD *)this + 234) = 0LL;
}
