/*
 * XREFs of ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800747A0
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800728FC (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072978 (--_GConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007299C (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800729C0 (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800729E4 (--_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072A08 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072A48 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072AC0 (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072B5C (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072BB4 (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072CA4 (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072D88 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072DAC (--_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072DD0 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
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
  Microsoft::Diagnostics::UtcApiManager *v8; // rcx
  char **v9; // rcx
  void (__fastcall ***v10)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::MetadataEngine *v11; // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerListener *v13; // rcx
  char **v14; // rcx
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  void (__fastcall ***v16)(_QWORD, __int64); // rcx
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EscalationEngine *v19; // rcx
  char **v20; // rcx
  void (__fastcall ***v21)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::AsimovEventSerializer *v22; // rcx
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  void (__fastcall ***v25)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::LatencyData *v26; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v27; // rcx
  void (__fastcall ***v28)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EventMonitorManager *v29; // rcx
  void (__fastcall ***v30)(_QWORD, __int64); // rcx
  void (__fastcall ***v31)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v32; // rcx
  Microsoft::Diagnostics::HeartBeat *v33; // rcx
  void (__fastcall ***v34)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::UserManager *v35; // rcx

  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 210);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 210) = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 209);
  if ( v6 )
    (**v6)(v6, 1LL);
  *((_QWORD *)this + 209) = 0LL;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 208);
  if ( v7 )
    (**v7)(v7, 1LL);
  *((_QWORD *)this + 208) = 0LL;
  v8 = (Microsoft::Diagnostics::UtcApiManager *)*((_QWORD *)this + 203);
  if ( v8 )
    Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(v8, a2, a3, a4);
  *((_QWORD *)this + 203) = 0LL;
  v9 = (char **)*((_QWORD *)this + 205);
  if ( v9 )
    Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v9);
  *((_QWORD *)this + 205) = 0LL;
  v10 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 211);
  if ( v10 )
    (**v10)(v10, 1LL);
  *((_QWORD *)this + 211) = 0LL;
  v11 = (Microsoft::Diagnostics::MetadataEngine *)*((_QWORD *)this + 192);
  if ( v11 )
    Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v11);
  *((_QWORD *)this + 192) = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 190);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 190) = 0LL;
  v13 = (Microsoft::Diagnostics::TriggerListener *)*((_QWORD *)this + 183);
  if ( v13 )
    Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v13, a2, a3, a4);
  *((_QWORD *)this + 183) = 0LL;
  v14 = (char **)*((_QWORD *)this + 179);
  if ( v14 )
    Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v14);
  *((_QWORD *)this + 179) = 0LL;
  v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 185);
  if ( v15 )
    (**v15)(v15, 1LL);
  *((_QWORD *)this + 185) = 0LL;
  v16 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 181);
  if ( v16 )
    (**v16)(v16, 1LL);
  *((_QWORD *)this + 181) = 0LL;
  v17 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 198);
  if ( v17 )
    (**v17)(v17, 1LL);
  *((_QWORD *)this + 198) = 0LL;
  v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 199);
  if ( v18 )
    (**v18)(v18, 1LL);
  *((_QWORD *)this + 199) = 0LL;
  v19 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 189);
  if ( v19 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v19);
  *((_QWORD *)this + 189) = 0LL;
  v20 = (char **)*((_QWORD *)this + 212);
  if ( v20 )
    Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v20);
  *((_QWORD *)this + 212) = 0LL;
  v21 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 206);
  if ( v21 )
    (**v21)(v21, 1LL);
  *((_QWORD *)this + 206) = 0LL;
  v22 = (Microsoft::Diagnostics::AsimovEventSerializer *)*((_QWORD *)this + 194);
  if ( v22 )
    Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v22);
  *((_QWORD *)this + 194) = 0LL;
  v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 193);
  if ( v23 )
    (**v23)(v23, 1LL);
  *((_QWORD *)this + 193) = 0LL;
  v24 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 202);
  if ( v24 )
    (**v24)(v24, 1LL);
  *((_QWORD *)this + 202) = 0LL;
  v25 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 201);
  if ( v25 )
    (**v25)(v25, 1LL);
  *((_QWORD *)this + 201) = 0LL;
  v26 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)this + 197);
  if ( v26 )
    Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v26);
  *((_QWORD *)this + 197) = 0LL;
  v27 = (Microsoft::Diagnostics::ScenarioCounterStorage *)*((_QWORD *)this + 191);
  if ( v27 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v27);
  *((_QWORD *)this + 191) = 0LL;
  v28 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 187);
  if ( v28 )
    (**v28)(v28, 1LL);
  *((_QWORD *)this + 187) = 0LL;
  v29 = (Microsoft::Diagnostics::EventMonitorManager *)*((_QWORD *)this + 207);
  if ( v29 )
    Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v29);
  *((_QWORD *)this + 207) = 0LL;
  v30 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 188);
  if ( v30 )
    (**v30)(v30, 1LL);
  *((_QWORD *)this + 188) = 0LL;
  v31 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 200);
  if ( v31 )
    (**v31)(v31, 1LL);
  *((_QWORD *)this + 200) = 0LL;
  v32 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)this + 196);
  if ( v32 )
    Microsoft::Diagnostics::ConnectivityHeartBeat::`scalar deleting destructor'(v32);
  *((_QWORD *)this + 196) = 0LL;
  v33 = (Microsoft::Diagnostics::HeartBeat *)*((_QWORD *)this + 195);
  if ( v33 )
    Microsoft::Diagnostics::HeartBeat::`scalar deleting destructor'(v33);
  *((_QWORD *)this + 195) = 0LL;
  operator delete(*((void **)this + 213));
  *((_QWORD *)this + 213) = 0LL;
  v34 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 178);
  if ( v34 )
    (**v34)(v34, 1LL);
  *((_QWORD *)this + 178) = 0LL;
  v35 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 204);
  if ( v35 )
    Microsoft::Diagnostics::UserManager::`scalar deleting destructor'(v35);
  *((_QWORD *)this + 204) = 0LL;
}
