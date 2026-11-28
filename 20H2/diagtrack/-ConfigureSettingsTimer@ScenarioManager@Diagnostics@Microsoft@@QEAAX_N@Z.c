/*
 * XREFs of ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E27BC
 * Callers:
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D3A58 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801522F4 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180192230 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801E7AF0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z @ 0x180006D64 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003ECB0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180044C98 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180044C98.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800CC0F8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x1800DCB58 (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2A8C (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800E2D14 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E35D4 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E390C (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18013FD44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18013FD44.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(
        Microsoft::Diagnostics::ScenarioManager *this,
        char a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  char IsTestHookEnabled; // bl
  int UniformDistributionRandomIntIn; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r14d
  int v10; // r15d
  Microsoft::Diagnostics::SystemStateManager *v11; // rdi
  std::_Mutex_base *v12; // rbx
  __int64 Timer; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int128 v17; // [rsp+48h] [rbp-29h] BYREF
  __int128 v18; // [rsp+58h] [rbp-19h] BYREF
  __int128 v19; // [rsp+68h] [rbp-9h] BYREF
  __int64 v20; // [rsp+78h] [rbp+7h]
  Microsoft::Diagnostics::ScenarioManager *v21; // [rsp+D8h] [rbp+67h] BYREF
  int v22; // [rsp+E0h] [rbp+6Fh] BYREF
  int v23; // [rsp+E8h] [rbp+77h] BYREF
  int v24; // [rsp+F0h] [rbp+7Fh] BYREF

  v21 = this;
  *(_QWORD *)&v19 = -1LL;
  *((_QWORD *)&v19 + 1) = -1LL;
  v20 = 0xFFFFFFFFLL;
  Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
    qword_1803859B8,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v19);
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v22, 0) & 4) == 0 )
  {
    v22 = 259200000;
    *(_QWORD *)&v17 = L"CoreTelOptedOutSettingsTimerMillis";
    *((_QWORD *)&v17 + 1) = 34LL;
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v17, (__int64)&v22);
    LODWORD(v19) = v22;
    DWORD1(v19) = v22;
    DWORD2(v19) = v22;
    HIDWORD(v19) = v22;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    {
      v22 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_18032AC4C,
        v3,
        v4,
        (__int64)&v22);
    }
  }
  *(_QWORD *)&v17 = L"SettingsDownload";
  *((_QWORD *)&v17 + 1) = 16LL;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v17, &v19);
  if ( a2 )
  {
    v22 = 0;
    v17 = *(_OWORD *)&off_1802D1EF8;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v17, &v22);
    if ( !Microsoft::Diagnostics::SettingsManager::GetLastDownloadAttemptTime() || IsTestHookEnabled )
    {
      UniformDistributionRandomIntIn = v22;
    }
    else
    {
      LODWORD(v21) = 300000;
      *(_QWORD *)&v17 = L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis";
      *((_QWORD *)&v17 + 1) = 48LL;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v17, (__int64)&v21);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0,
                                         (int)v21);
      v22 = UniformDistributionRandomIntIn;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    {
      LODWORD(v21) = UniformDistributionRandomIntIn;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_18032ABF6,
        v7,
        v8,
        (__int64)&v21);
      UniformDistributionRandomIntIn = v22;
    }
    LODWORD(v19) = UniformDistributionRandomIntIn;
    v9 = UniformDistributionRandomIntIn;
    DWORD1(v19) = UniformDistributionRandomIntIn;
    v10 = UniformDistributionRandomIntIn;
    HIDWORD(v19) = UniformDistributionRandomIntIn;
  }
  else
  {
    v10 = HIDWORD(v19);
    v9 = DWORD1(v19);
    UniformDistributionRandomIntIn = v19;
  }
  v11 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_180385A60 + 1);
  v12 = (std::_Mutex_base *)(*((_QWORD *)&xmmword_180385A60 + 1) + 8LL);
  *(_QWORD *)&v17 = *((_QWORD *)&xmmword_180385A60 + 1) + 8LL;
  std::_Mutex_base::lock((std::_Mutex_base *)(*((_QWORD *)&xmmword_180385A60 + 1) + 8LL));
  BYTE8(v17) = 1;
  v18 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(v11, &v18);
  *(_OWORD *)(Timer + 40) = v19;
  *(_QWORD *)(Timer + 56) = v20;
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  std::_Mutex_base::unlock(v12);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v11);
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_18037D248 & 0x200) != 0
    && (qword_18037D250 & 0x200) == qword_18037D250 )
  {
    v22 = v10;
    LODWORD(v21) = DWORD2(v19);
    v23 = v9;
    v24 = UniformDistributionRandomIntIn;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v14,
      byte_18032AB56,
      v15,
      v16,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v21,
      (__int64)&v22);
  }
}
