/*
 * XREFs of ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180075B54
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073C5C (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073C88 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073CB4 (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073CE0 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073E44 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073E88 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073F04 (--_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073F88 (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073FB4 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007401C (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180074088 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800741A4 (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180074294 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800742C0 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800742EC (--_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180074388 (--_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::UtcApiManager *v6; // rcx
  void **v7; // rcx
  void **v8; // rcx
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::MetadataEngine *v10; // rcx
  void (__fastcall ***v11)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerListener *v12; // rcx
  void (__fastcall ***v13)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::UtcManaged *v14; // rcx
  Microsoft::Diagnostics::ManagedAggregatorManager *v15; // rcx
  Microsoft::Diagnostics::MatchEngine *v16; // rcx
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rcx
  void (__fastcall ***v19)(_QWORD, __int64); // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rcx
  void (__fastcall ***v21)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ScenarioObjectCache *v22; // rcx
  Microsoft::Diagnostics::EscalationEngine *v23; // rcx
  void **v24; // rcx
  Microsoft::Diagnostics::AsimovEventSerializer *v25; // rcx
  void (__fastcall ***v26)(_QWORD, __int64); // rcx
  void (__fastcall ***v27)(_QWORD, __int64); // rcx
  void (__fastcall ***v28)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::LatencyData *v29; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v30; // rcx
  void (__fastcall ***v31)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EventMonitorManager *v32; // rcx
  void (__fastcall ***v33)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::HeartbeatManager *v34; // rcx
  void (__fastcall ***v35)(_QWORD, __int64); // rcx
  void (__fastcall ***v36)(_QWORD, __int64); // rcx
  void (__fastcall ***v37)(_QWORD, __int64); // rcx

  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 217);
  if ( v2 )
    (**v2)(v2, 1LL);
  *((_QWORD *)this + 217) = 0LL;
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 216);
  if ( v3 )
    (**v3)(v3, 1LL);
  *((_QWORD *)this + 216) = 0LL;
  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 215);
  if ( v4 )
    (**v4)(v4, 1LL);
  *((_QWORD *)this + 215) = 0LL;
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 227);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 227) = 0LL;
  v6 = (Microsoft::Diagnostics::UtcApiManager *)*((_QWORD *)this + 211);
  if ( v6 )
    Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(v6);
  *((_QWORD *)this + 211) = 0LL;
  v7 = (void **)*((_QWORD *)this + 226);
  if ( v7 )
    Microsoft::Diagnostics::UtcManagedHostApiManager::`scalar deleting destructor'(v7);
  *((_QWORD *)this + 226) = 0LL;
  v8 = (void **)*((_QWORD *)this + 213);
  if ( v8 )
    Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v8);
  *((_QWORD *)this + 213) = 0LL;
  v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 218);
  if ( v9 )
    (**v9)(v9, 1LL);
  *((_QWORD *)this + 218) = 0LL;
  v10 = (Microsoft::Diagnostics::MetadataEngine *)*((_QWORD *)this + 200);
  if ( v10 )
    Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v10);
  *((_QWORD *)this + 200) = 0LL;
  v11 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 198);
  if ( v11 )
    (**v11)(v11, 1LL);
  *((_QWORD *)this + 198) = 0LL;
  v12 = (Microsoft::Diagnostics::TriggerListener *)*((_QWORD *)this + 191);
  if ( v12 )
    Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v12);
  *((_QWORD *)this + 191) = 0LL;
  v13 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 230);
  if ( v13 )
    (**v13)(v13, 1LL);
  *((_QWORD *)this + 230) = 0LL;
  v14 = (Microsoft::Diagnostics::UtcManaged *)*((_QWORD *)this + 224);
  if ( v14 )
    Microsoft::Diagnostics::UtcManaged::`scalar deleting destructor'(v14);
  *((_QWORD *)this + 224) = 0LL;
  v15 = (Microsoft::Diagnostics::ManagedAggregatorManager *)*((_QWORD *)this + 225);
  if ( v15 )
    Microsoft::Diagnostics::ManagedAggregatorManager::`scalar deleting destructor'(v15);
  *((_QWORD *)this + 225) = 0LL;
  v16 = (Microsoft::Diagnostics::MatchEngine *)*((_QWORD *)this + 187);
  if ( v16 )
    Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v16);
  *((_QWORD *)this + 187) = 0LL;
  v17 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 193);
  if ( v17 )
    (**v17)(v17, 1LL);
  *((_QWORD *)this + 193) = 0LL;
  v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 189);
  if ( v18 )
    (**v18)(v18, 1LL);
  *((_QWORD *)this + 189) = 0LL;
  v19 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 206);
  if ( v19 )
    (**v19)(v19, 1LL);
  *((_QWORD *)this + 206) = 0LL;
  v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 207);
  if ( v20 )
    (**v20)(v20, 1LL);
  *((_QWORD *)this + 207) = 0LL;
  v21 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 222);
  if ( v21 )
    (**v21)(v21, 1LL);
  *((_QWORD *)this + 222) = 0LL;
  v22 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)this + 223);
  if ( v22 )
    Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v22);
  *((_QWORD *)this + 223) = 0LL;
  v23 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 197);
  if ( v23 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v23);
  *((_QWORD *)this + 197) = 0LL;
  v24 = (void **)*((_QWORD *)this + 219);
  if ( v24 )
    Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v24);
  *((_QWORD *)this + 219) = 0LL;
  v25 = (Microsoft::Diagnostics::AsimovEventSerializer *)*((_QWORD *)this + 203);
  if ( v25 )
    Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v25);
  *((_QWORD *)this + 203) = 0LL;
  v26 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 202);
  if ( v26 )
    (**v26)(v26, 1LL);
  *((_QWORD *)this + 202) = 0LL;
  v27 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 210);
  if ( v27 )
    (**v27)(v27, 1LL);
  *((_QWORD *)this + 210) = 0LL;
  v28 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 209);
  if ( v28 )
    (**v28)(v28, 1LL);
  *((_QWORD *)this + 209) = 0LL;
  v29 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)this + 205);
  if ( v29 )
    Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v29);
  *((_QWORD *)this + 205) = 0LL;
  v30 = (Microsoft::Diagnostics::ScenarioCounterStorage *)*((_QWORD *)this + 199);
  if ( v30 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v30);
  *((_QWORD *)this + 199) = 0LL;
  v31 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 195);
  if ( v31 )
    (**v31)(v31, 1LL);
  *((_QWORD *)this + 195) = 0LL;
  v32 = (Microsoft::Diagnostics::EventMonitorManager *)*((_QWORD *)this + 214);
  if ( v32 )
    Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v32);
  *((_QWORD *)this + 214) = 0LL;
  v33 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 196);
  if ( v33 )
    (**v33)(v33, 1LL);
  *((_QWORD *)this + 196) = 0LL;
  v34 = (Microsoft::Diagnostics::HeartbeatManager *)*((_QWORD *)this + 204);
  if ( v34 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v34);
  *((_QWORD *)this + 204) = 0LL;
  v35 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 208);
  if ( v35 )
    (**v35)(v35, 1LL);
  *((_QWORD *)this + 208) = 0LL;
  operator delete(*((void **)this + 220));
  *((_QWORD *)this + 220) = 0LL;
  v36 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 186);
  if ( v36 )
    (**v36)(v36, 1LL);
  *((_QWORD *)this + 186) = 0LL;
  v37 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 212);
  if ( v37 )
    (**v37)(v37, 1LL);
  *((_QWORD *)this + 212) = 0LL;
  operator delete(*((void **)this + 221));
  *((_QWORD *)this + 221) = 0LL;
}
