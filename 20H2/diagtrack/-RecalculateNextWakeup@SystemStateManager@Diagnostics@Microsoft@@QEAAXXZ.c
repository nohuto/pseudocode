/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003ECB0
 * Callers:
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003EA20 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040730 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005E264 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E236C (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E27BC (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E3314 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800E3544 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F5EF0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F6B2C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180118020 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014AEA4 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_49f9c7282dd8f2b36f3941630c053a5e_::operator() @ 0x18018A6A4 (_lambda_49f9c7282dd8f2b36f3941630c053a5e_--operator().c)
 *     _lambda_8a463b14baf891c0317a0f261e3f32c5_::operator() @ 0x18018AB9C (_lambda_8a463b14baf891c0317a0f261e3f32c5_--operator().c)
 *     _lambda_a5d6ec2d7b27780fa48d8a6e86460181_::operator() @ 0x18018AC70 (_lambda_a5d6ec2d7b27780fa48d8a6e86460181_--operator().c)
 *     _lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_::operator() @ 0x18018ADF8 (_lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_--operator().c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18018B30C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18018C710 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018C8C8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801BE604 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x180025F10 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1D08 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1D28 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x1800E1D68 (-GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1EF0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV?$optional@U_FILETIME@@@std@@K@Z @ 0x180138D3C (-SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV-$optional@U_FILETIME@@@std@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  _QWORD *v2; // r12
  _QWORD *v3; // rbx
  int v4; // r14d
  unsigned int v5; // edi
  unsigned int v6; // r8d
  Microsoft::Diagnostics::ConditionalTimer *v7; // r15
  bool v8; // r8
  bool v9; // r14
  bool v10; // di
  bool v11; // al
  bool v12; // r8
  unsigned int v13; // ecx
  __int64 v14; // rcx
  _QWORD *i; // rax
  unsigned int v16; // r14d
  unsigned int v17; // ebx
  __int64 v18; // r8
  __int64 *v19; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-79h] BYREF
  __int64 v21; // [rsp+48h] [rbp-71h]
  int v22; // [rsp+50h] [rbp-69h]
  __int64 v23; // [rsp+58h] [rbp-61h]
  int v24; // [rsp+60h] [rbp-59h]
  __int64 v25; // [rsp+70h] [rbp-49h] BYREF
  int v26; // [rsp+78h] [rbp-41h]
  __int64 v27; // [rsp+80h] [rbp-39h] BYREF
  int v28; // [rsp+88h] [rbp-31h]
  __int64 v29; // [rsp+90h] [rbp-29h] BYREF
  int v30; // [rsp+98h] [rbp-21h]
  __int64 v31; // [rsp+A0h] [rbp-19h] BYREF
  int v32; // [rsp+A8h] [rbp-11h]
  __int64 v33; // [rsp+B0h] [rbp-9h]
  __int64 v34; // [rsp+C0h] [rbp+7h]
  unsigned int v35; // [rsp+120h] [rbp+67h]
  unsigned int v36; // [rsp+128h] [rbp+6Fh]
  unsigned int v37; // [rsp+130h] [rbp+77h] BYREF
  unsigned int v38; // [rsp+138h] [rbp+7Fh] BYREF

  v35 = -1;
  v36 = -1;
  if ( *((_BYTE *)this + 225) && Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this)
    || *((_BYTE *)this + 223) )
  {
    v33 = 0LL;
    v25 = 0LL;
    v26 = 0;
    v18 = 0LL;
    v19 = &v25;
  }
  else
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
    v2 = (_QWORD *)*((_QWORD *)this + 11);
    v3 = (_QWORD *)*v2;
    v4 = -1;
    v5 = -1;
    v6 = 0;
    while ( v3 != v2 )
    {
      v7 = (Microsoft::Diagnostics::ConditionalTimer *)v3[8];
      if ( *((_BYTE *)v7 + 64) != (_BYTE)v6 )
      {
        v37 = v6;
        v38 = v6;
        if ( *((_BYTE *)this + 218)
          || !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this)
          && (*((_DWORD *)this + 57) == 1 || *((_BYTE *)this + 222))
          || (v9 = v8, *((_BYTE *)this + 217)) )
        {
          v9 = 1;
        }
        v10 = Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this);
        Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(this);
        v11 = Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this);
        Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(v7, !v11, v12, v10, v9, &v37, &v38);
        v6 = 0;
        if ( !v37 )
        {
          v5 = 0;
          v4 = 0;
          break;
        }
        v13 = v37 + v38;
        if ( v37 + v38 < v37 )
          v13 = -1;
        v4 = v35;
        if ( v13 < v35 )
          v4 = v13;
        v35 = v4;
        v5 = v36;
        if ( v37 < v36 )
          v5 = v37;
        v36 = v5;
      }
      v14 = v3[2];
      if ( *(_BYTE *)(v14 + 25) == (_BYTE)v6 )
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v14);
      }
      else
      {
        for ( i = (_QWORD *)v3[1]; *((_BYTE *)i + 25) == (_BYTE)v6 && v3 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v3 = i;
      }
      v3 = i;
    }
    std::_Mutex_base::unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
    if ( v5 )
    {
      if ( v5 == -1 )
      {
        v34 = 0LL;
        v29 = 0LL;
        v30 = 0;
        v18 = 0LL;
        v19 = &v29;
      }
      else
      {
        v16 = v4 - v5;
        v17 = 32;
        if ( v5 > 0x20 )
          v17 = v5;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v23 = 10000LL * v17 + *(_QWORD *)&SystemTimeAsFileTime;
        LOBYTE(v24) = 1;
        v31 = v23;
        v32 = v24;
        v18 = v16;
        v19 = &v31;
      }
    }
    else
    {
      v21 = 0LL;
      LOBYTE(v22) = 1;
      v27 = 0LL;
      v28 = v22;
      v18 = 0LL;
      v19 = &v27;
    }
  }
  Microsoft::Diagnostics::SystemStateManager::SetEventTimer(this, v19, v18);
}
