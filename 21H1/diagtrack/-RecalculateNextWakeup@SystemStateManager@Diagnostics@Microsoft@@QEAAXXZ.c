/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180018E40
 * Callers:
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180018BB0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18001A8C0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18006CD60 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x1800CE44C (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E2640 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2BB0 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800E2DE0 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E3388 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801096F0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010A28C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180119F60 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_49f9c7282dd8f2b36f3941630c053a5e_::operator() @ 0x180199194 (_lambda_49f9c7282dd8f2b36f3941630c053a5e_--operator().c)
 *     _lambda_8a463b14baf891c0317a0f261e3f32c5_::operator() @ 0x18019968C (_lambda_8a463b14baf891c0317a0f261e3f32c5_--operator().c)
 *     _lambda_a5d6ec2d7b27780fa48d8a6e86460181_::operator() @ 0x180199760 (_lambda_a5d6ec2d7b27780fa48d8a6e86460181_--operator().c)
 *     _lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_::operator() @ 0x1801998E8 (_lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_--operator().c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180199DFC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18019B200 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18019B3B8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801C07E4 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x1800250DC (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5D88 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5DA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x1800B5DE8 (-GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5F70 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV?$optional@U_FILETIME@@@std@@K@Z @ 0x180144E80 (-SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV-$optional@U_FILETIME@@@std@@K@Z.c)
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
  __int64 i; // rax
  unsigned int v15; // r14d
  unsigned int v16; // ebx
  __int64 v17; // r8
  __int64 *v18; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-79h] BYREF
  __int64 v20; // [rsp+48h] [rbp-71h]
  int v21; // [rsp+50h] [rbp-69h]
  __int64 v22; // [rsp+58h] [rbp-61h]
  int v23; // [rsp+60h] [rbp-59h]
  __int64 v24; // [rsp+70h] [rbp-49h] BYREF
  int v25; // [rsp+78h] [rbp-41h]
  __int64 v26; // [rsp+80h] [rbp-39h] BYREF
  int v27; // [rsp+88h] [rbp-31h]
  __int64 v28; // [rsp+90h] [rbp-29h] BYREF
  int v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h] BYREF
  int v31; // [rsp+A8h] [rbp-11h]
  __int64 v32; // [rsp+B0h] [rbp-9h]
  __int64 v33; // [rsp+C0h] [rbp+7h]
  unsigned int v34; // [rsp+120h] [rbp+67h]
  unsigned int v35; // [rsp+128h] [rbp+6Fh]
  unsigned int v36; // [rsp+130h] [rbp+77h] BYREF
  unsigned int v37; // [rsp+138h] [rbp+7Fh] BYREF

  v34 = -1;
  v35 = -1;
  if ( *((_BYTE *)this + 225) && Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this)
    || *((_BYTE *)this + 223) )
  {
    v32 = 0LL;
    v24 = 0LL;
    v25 = 0;
    v17 = 0LL;
    v18 = &v24;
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
        v36 = v6;
        v37 = v6;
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
        Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(v7, !v11, v12, v10, v9, &v36, &v37);
        v6 = 0;
        if ( !v36 )
        {
          v5 = 0;
          v4 = 0;
          break;
        }
        v13 = v36 + v37;
        if ( v36 + v37 < v36 )
          v13 = -1;
        v4 = v34;
        if ( v13 < v34 )
          v4 = v13;
        v34 = v4;
        v5 = v35;
        if ( v36 < v35 )
          v5 = v36;
        v35 = v5;
      }
      if ( *(_BYTE *)(v3[2] + 25LL) == (_BYTE)v6 )
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min();
      }
      else
      {
        for ( i = v3[1]; *(_BYTE *)(i + 25) == (_BYTE)v6 && v3 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
          v3 = (_QWORD *)i;
      }
      v3 = (_QWORD *)i;
    }
    std::_Mutex_base::unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
    if ( v5 )
    {
      if ( v5 == -1 )
      {
        v33 = 0LL;
        v28 = 0LL;
        v29 = 0;
        v17 = 0LL;
        v18 = &v28;
      }
      else
      {
        v15 = v4 - v5;
        v16 = 32;
        if ( v5 > 0x20 )
          v16 = v5;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v22 = 10000LL * v16 + *(_QWORD *)&SystemTimeAsFileTime;
        LOBYTE(v23) = 1;
        v30 = v22;
        v31 = v23;
        v17 = v15;
        v18 = &v30;
      }
    }
    else
    {
      v20 = 0LL;
      LOBYTE(v21) = 1;
      v26 = 0LL;
      v27 = v21;
      v17 = 0LL;
      v18 = &v26;
    }
  }
  Microsoft::Diagnostics::SystemStateManager::SetEventTimer(this, v18, v17);
}
