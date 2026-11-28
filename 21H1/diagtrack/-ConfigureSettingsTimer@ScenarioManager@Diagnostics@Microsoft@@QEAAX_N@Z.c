/*
 * XREFs of ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E2640
 * Callers:
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006BBD0 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x1800C7720 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180160FB8 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801E9A90 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z @ 0x180008D6C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180018E40 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EE78 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18001EE78.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800E1F14 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2928 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2E70 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3078 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18014CA10 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18014CA10.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180156FE0 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x18015F06C (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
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
  __int128 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h]
  int v19; // [rsp+60h] [rbp-A8h] BYREF
  int v20; // [rsp+64h] [rbp-A4h] BYREF
  int v21; // [rsp+68h] [rbp-A0h] BYREF
  int v22; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD v23[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v24; // [rsp+88h] [rbp-80h]
  __int128 v25; // [rsp+98h] [rbp-70h]
  __int128 v26; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v28; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v29; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-20h]
  char v31; // [rsp+F0h] [rbp-18h]
  __int128 v32; // [rsp+F8h] [rbp-10h] BYREF
  Microsoft::Diagnostics::ScenarioManager *v33; // [rsp+158h] [rbp+50h] BYREF
  int v34; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v35; // [rsp+168h] [rbp+60h] BYREF
  int v36; // [rsp+170h] [rbp+68h] BYREF

  v33 = this;
  *(_QWORD *)&v17 = -1LL;
  *((_QWORD *)&v17 + 1) = -1LL;
  v18 = 0xFFFFFFFFLL;
  Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
    qword_1803807D8,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v17);
  if ( (dword_180380930 & 4) == 0 )
  {
    LODWORD(v33) = 259200000;
    v23[1] = L"CoreTelOptedOutSettingsTimerMillis";
    v23[2] = 34LL;
    v26 = *(_OWORD *)&v23[1];
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v26, (__int64)&v33);
    LODWORD(v17) = (_DWORD)v33;
    DWORD1(v17) = (_DWORD)v33;
    DWORD2(v17) = (_DWORD)v33;
    HIDWORD(v17) = (_DWORD)v33;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    {
      v36 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180326C7F,
        v3,
        v4,
        (__int64)&v36);
    }
  }
  *(_QWORD *)&v24 = L"SettingsDownload";
  *((_QWORD *)&v24 + 1) = 16LL;
  v27 = v24;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v27, &v17);
  if ( a2 )
  {
    v34 = 0;
    v28 = *(_OWORD *)&off_1802CEC28;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v28, &v34);
    if ( !Microsoft::Diagnostics::SettingsManager::GetLastDownloadAttemptTime() || IsTestHookEnabled )
    {
      UniformDistributionRandomIntIn = v34;
    }
    else
    {
      v35 = 300000;
      *(_QWORD *)&v25 = L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis";
      *((_QWORD *)&v25 + 1) = 48LL;
      v29 = v25;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v29, (__int64)&v35);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0LL,
                                         v35);
      v34 = UniformDistributionRandomIntIn;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    {
      v19 = UniformDistributionRandomIntIn;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180326C29,
        v7,
        v8,
        (__int64)&v19);
      UniformDistributionRandomIntIn = v34;
    }
    LODWORD(v17) = UniformDistributionRandomIntIn;
    v9 = UniformDistributionRandomIntIn;
    DWORD1(v17) = UniformDistributionRandomIntIn;
    v10 = UniformDistributionRandomIntIn;
    HIDWORD(v17) = UniformDistributionRandomIntIn;
  }
  else
  {
    v10 = HIDWORD(v17);
    v9 = DWORD1(v17);
    UniformDistributionRandomIntIn = v17;
  }
  v11 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_180380880 + 1);
  v12 = (std::_Mutex_base *)(*((_QWORD *)&xmmword_180380880 + 1) + 8LL);
  v30 = *((_QWORD *)&xmmword_180380880 + 1) + 8LL;
  std::_Mutex_base::lock((std::_Mutex_base *)(*((_QWORD *)&xmmword_180380880 + 1) + 8LL));
  v31 = 1;
  v32 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(v11, &v32);
  *(_OWORD *)(Timer + 40) = v17;
  *(_QWORD *)(Timer + 56) = v18;
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  std::_Mutex_base::unlock(v12);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v11);
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_180378218 & 0x200) != 0
    && (qword_180378220 & 0x200) == qword_180378220 )
  {
    v20 = v10;
    v21 = DWORD2(v17);
    v22 = v9;
    LODWORD(v23[0]) = UniformDistributionRandomIntIn;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v14,
      byte_180326B89,
      v15,
      v16,
      (__int64)v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20);
  }
}
