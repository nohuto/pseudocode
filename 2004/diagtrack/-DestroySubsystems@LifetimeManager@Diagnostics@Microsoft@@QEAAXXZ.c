/*
 * XREFs of ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180184878
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FE940 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18018302C (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801830D0 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801830FC (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183128 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183234 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183260 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801832C4 (--_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183344 (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801833C8 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18018343C (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183484 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183574 (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801835A0 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183638 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183664 (--_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801836E4 (--_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  void (__fastcall ***v8)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::UtcApiManager *v9; // rcx
  void **v10; // rcx
  Microsoft::Diagnostics::TenantManager *v11; // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::MetadataEngine *v13; // rcx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerListener *v15; // rcx
  void (__fastcall ***v16)(_QWORD, __int64); // rcx
  void **v17; // rcx
  Microsoft::Diagnostics::ManagedAggregatorManager *v18; // rcx
  Microsoft::Diagnostics::MatchEngine *v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rcx
  void (__fastcall ***v21)(_QWORD, __int64); // rcx
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ScenarioObjectCache *v25; // rcx
  Microsoft::Diagnostics::EscalationEngine *v26; // rcx
  Microsoft::Diagnostics::KillSwitchManager *v27; // rcx
  Microsoft::Diagnostics::AsimovEventSerializer *v28; // rcx
  void (__fastcall ***v29)(_QWORD, __int64); // rcx
  void (__fastcall ***v30)(_QWORD, __int64); // rcx
  void (__fastcall ***v31)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::LatencyData *v32; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v33; // rcx
  void (__fastcall ***v34)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EventMonitorManager *v35; // rcx
  void (__fastcall ***v36)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat **v37; // rcx
  void (__fastcall ***v38)(_QWORD, __int64); // rcx
  void (__fastcall ***v39)(_QWORD, __int64); // rcx
  void (__fastcall ***v40)(_QWORD, __int64); // rcx

  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 240);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 240) = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 239);
  if ( v6 )
    (**v6)(v6, 1LL);
  *((_QWORD *)this + 239) = 0LL;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 238);
  if ( v7 )
    (**v7)(v7, 1LL);
  *((_QWORD *)this + 238) = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 250);
  if ( v8 )
    (**v8)(v8, 1LL);
  *((_QWORD *)this + 250) = 0LL;
  v9 = (Microsoft::Diagnostics::UtcApiManager *)*((_QWORD *)this + 234);
  if ( v9 )
    Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(v9);
  *((_QWORD *)this + 234) = 0LL;
  v10 = (void **)*((_QWORD *)this + 249);
  if ( v10 )
    Microsoft::Diagnostics::UtcManagedHostApiManager::`scalar deleting destructor'(v10);
  *((_QWORD *)this + 249) = 0LL;
  v11 = (Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 236);
  if ( v11 )
    Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v11);
  *((_QWORD *)this + 236) = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 241);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 241) = 0LL;
  v13 = (Microsoft::Diagnostics::MetadataEngine *)*((_QWORD *)this + 223);
  if ( v13 )
    Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v13);
  *((_QWORD *)this + 223) = 0LL;
  v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 221);
  if ( v14 )
    (**v14)(v14, 1LL);
  *((_QWORD *)this + 221) = 0LL;
  v15 = (Microsoft::Diagnostics::TriggerListener *)*((_QWORD *)this + 214);
  if ( v15 )
    Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v15, a2, a3, a4);
  *((_QWORD *)this + 214) = 0LL;
  v16 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 253);
  if ( v16 )
    (**v16)(v16, 1LL);
  *((_QWORD *)this + 253) = 0LL;
  v17 = (void **)*((_QWORD *)this + 247);
  if ( v17 )
    Microsoft::Diagnostics::UtcManaged::`scalar deleting destructor'(v17);
  *((_QWORD *)this + 247) = 0LL;
  v18 = (Microsoft::Diagnostics::ManagedAggregatorManager *)*((_QWORD *)this + 248);
  if ( v18 )
    Microsoft::Diagnostics::ManagedAggregatorManager::`scalar deleting destructor'(v18);
  *((_QWORD *)this + 248) = 0LL;
  v19 = (Microsoft::Diagnostics::MatchEngine *)*((_QWORD *)this + 210);
  if ( v19 )
    Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v19);
  *((_QWORD *)this + 210) = 0LL;
  v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 216);
  if ( v20 )
    (**v20)(v20, 1LL);
  *((_QWORD *)this + 216) = 0LL;
  v21 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 212);
  if ( v21 )
    (**v21)(v21, 1LL);
  *((_QWORD *)this + 212) = 0LL;
  v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 229);
  if ( v22 )
    (**v22)(v22, 1LL);
  *((_QWORD *)this + 229) = 0LL;
  v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 230);
  if ( v23 )
    (**v23)(v23, 1LL);
  *((_QWORD *)this + 230) = 0LL;
  v24 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 245);
  if ( v24 )
    (**v24)(v24, 1LL);
  *((_QWORD *)this + 245) = 0LL;
  v25 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)this + 246);
  if ( v25 )
    Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v25);
  *((_QWORD *)this + 246) = 0LL;
  v26 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 220);
  if ( v26 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v26);
  *((_QWORD *)this + 220) = 0LL;
  v27 = (Microsoft::Diagnostics::KillSwitchManager *)*((_QWORD *)this + 242);
  if ( v27 )
    Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v27);
  *((_QWORD *)this + 242) = 0LL;
  v28 = (Microsoft::Diagnostics::AsimovEventSerializer *)*((_QWORD *)this + 226);
  if ( v28 )
    Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v28);
  *((_QWORD *)this + 226) = 0LL;
  v29 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 225);
  if ( v29 )
    (**v29)(v29, 1LL);
  *((_QWORD *)this + 225) = 0LL;
  v30 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 233);
  if ( v30 )
    (**v30)(v30, 1LL);
  *((_QWORD *)this + 233) = 0LL;
  v31 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 232);
  if ( v31 )
    (**v31)(v31, 1LL);
  *((_QWORD *)this + 232) = 0LL;
  v32 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)this + 228);
  if ( v32 )
    Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v32);
  *((_QWORD *)this + 228) = 0LL;
  v33 = (Microsoft::Diagnostics::ScenarioCounterStorage *)*((_QWORD *)this + 222);
  if ( v33 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v33);
  *((_QWORD *)this + 222) = 0LL;
  v34 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 218);
  if ( v34 )
    (**v34)(v34, 1LL);
  *((_QWORD *)this + 218) = 0LL;
  v35 = (Microsoft::Diagnostics::EventMonitorManager *)*((_QWORD *)this + 237);
  if ( v35 )
    Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v35);
  *((_QWORD *)this + 237) = 0LL;
  v36 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 219);
  if ( v36 )
    (**v36)(v36, 1LL);
  *((_QWORD *)this + 219) = 0LL;
  v37 = (Microsoft::Diagnostics::ConnectivityHeartBeat **)*((_QWORD *)this + 227);
  if ( v37 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v37);
  *((_QWORD *)this + 227) = 0LL;
  v38 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 231);
  if ( v38 )
    (**v38)(v38, 1LL);
  *((_QWORD *)this + 231) = 0LL;
  operator delete(*((void **)this + 243), (const struct std::nothrow_t *)0x28);
  *((_QWORD *)this + 243) = 0LL;
  v39 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 209);
  if ( v39 )
    (**v39)(v39, 1LL);
  *((_QWORD *)this + 209) = 0LL;
  v40 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 235);
  if ( v40 )
    (**v40)(v40, 1LL);
  *((_QWORD *)this + 235) = 0LL;
  operator delete(*((void **)this + 244), (const struct std::nothrow_t *)8);
  *((_QWORD *)this + 244) = 0LL;
}
