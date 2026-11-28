/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800B694C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AEBVcancellation_token@Concurrency@@_N@Z @ 0x1800E0160 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AE.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180154068 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1801B6040 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x1800073C4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@U2@@-$_tlgWriteT.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800DF2D0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0L@$$CB_W@Z @ 0x180159E9C (--$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29816214@@@details@wil@@QEAA_NXZ @ 0x1801846C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29816214@@@detail.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // si
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  const char *v12; // r9
  _QWORD *v13; // rdi
  __int64 v14; // rax
  const char *v15; // r9
  int v16; // [rsp+20h] [rbp-4C8h]
  int v17; // [rsp+28h] [rbp-4C0h]
  __int128 v18; // [rsp+50h] [rbp-498h] BYREF
  __int128 v19; // [rsp+60h] [rbp-488h] BYREF
  int v20; // [rsp+70h] [rbp-478h] BYREF
  int v21; // [rsp+74h] [rbp-474h] BYREF
  int v22; // [rsp+78h] [rbp-470h] BYREF
  _QWORD *v23; // [rsp+80h] [rbp-468h] BYREF
  __int64 v24; // [rsp+88h] [rbp-460h]
  __int64 v25; // [rsp+90h] [rbp-458h]
  ULONGLONG v26; // [rsp+98h] [rbp-450h]
  __int64 v27; // [rsp+A0h] [rbp-448h]
  __int64 v28; // [rsp+A8h] [rbp-440h] BYREF
  int v29[246]; // [rsp+B0h] [rbp-438h] BYREF
  int v30[14]; // [rsp+488h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+0h]

  v4 = 0;
  v21 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v19, a1 + 112);
  if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) && *(_BYTE *)(a1 + 104) )
  {
    v5 = Pdcv2ActivationClientDeactivate();
    v21 = v5;
    v25 = *(_QWORD *)(a1 + 88);
    v26 = GetTickCount64() - *(_QWORD *)(a1 + 88);
    v27 = *(_QWORD *)(a1 + 96);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4608LL) )
    {
      v22 = a2;
      v28 = v8;
      v23 = (_QWORD *)v7;
      v20 = v5;
      v9 = (_QWORD *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 80) >= 8uLL )
        v9 = (_QWORD *)*v9;
      *(_QWORD *)&v18 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v6,
        byte_1803232BF,
        v7,
        v8,
        (const wchar_t **)&v18,
        (__int64)&v20,
        (__int64)&v23,
        (__int64)&v28,
        (__int64)&v22);
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v19);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2103c_29816214>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2103c_29816214>::GetImpl'::`2'::impl) )
  {
    if ( v4 && (unsigned __int16)(dword_180380946 - 3) > 1u )
    {
      try
      {
        *(_QWORD *)&v18 = L"PdcNetworkActivation_4";
        *((_QWORD *)&v18 + 1) = 22LL;
        v19 = v18;
        LOBYTE(v17) = 0;
        LOBYTE(v16) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v29,
          (unsigned int)&v19,
          0x1000000,
          0,
          v16,
          v17,
          0);
        *(_QWORD *)&v18 = L"State";
        *((_QWORD *)&v18 + 1) = 5LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t [11]>((int)v29, (int)v30);
        v10 = (_QWORD *)(a1 + 56);
        v11 = v10[2];
        if ( v10[3] >= 8uLL )
          v10 = (_QWORD *)*v10;
        v23 = v10;
        v24 = v11;
        *(_QWORD *)&v18 = L"Name";
        *((_QWORD *)&v18 + 1) = 4LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v29);
        *(_QWORD *)&v18 = L"Start";
        *((_QWORD *)&v18 + 1) = 5LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v29, (unsigned int)v30);
        *(_QWORD *)&v18 = L"Duration";
        *((_QWORD *)&v18 + 1) = 8LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v29, (unsigned int)v30);
        *(_QWORD *)&v18 = L"Renewals";
        *((_QWORD *)&v18 + 1) = 8LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v29, (unsigned int)v30);
        v20 = a2;
        *(_QWORD *)&v18 = L"Reason";
        *((_QWORD *)&v18 + 1) = 6LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v29, v30, &v19, &v20);
        *(_QWORD *)&v18 = L"NtStatus";
        *((_QWORD *)&v18 + 1) = 8LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v29, v30, &v19, &v21);
        v19 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v20, &v19);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v29);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xA1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v12);
      }
    }
  }
  else if ( v4 )
  {
    *(_QWORD *)&v18 = L"PdcNetworkActivation_4";
    *((_QWORD *)&v18 + 1) = 22LL;
    v19 = v18;
    LOBYTE(v17) = 0;
    LOBYTE(v16) = 0;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v29,
        (unsigned int)&v19,
        0x1000000,
        0,
        v16,
        v17,
        0);
      *(_QWORD *)&v18 = L"State";
      *((_QWORD *)&v18 + 1) = 5LL;
      v19 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t [11]>((int)v29, (int)v30);
      v13 = (_QWORD *)(a1 + 56);
      v14 = v13[2];
      if ( v13[3] >= 8uLL )
        v13 = (_QWORD *)*v13;
      v23 = v13;
      v24 = v14;
      *(_QWORD *)&v18 = L"Name";
      *((_QWORD *)&v18 + 1) = 4LL;
      v19 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v29);
      *(_QWORD *)&v18 = L"Start";
      *((_QWORD *)&v18 + 1) = 5LL;
      v19 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v29, (unsigned int)v30);
      *(_QWORD *)&v18 = L"Duration";
      *((_QWORD *)&v18 + 1) = 8LL;
      v19 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v29, (unsigned int)v30);
      *(_QWORD *)&v18 = L"Renewals";
      *((_QWORD *)&v18 + 1) = 8LL;
      v19 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v29, (unsigned int)v30);
      v20 = a2;
      *(_QWORD *)&v18 = L"Reason";
      *((_QWORD *)&v18 + 1) = 6LL;
      v19 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v29, v30, &v19, &v20);
      *(_QWORD *)&v18 = L"NtStatus";
      *((_QWORD *)&v18 + 1) = 8LL;
      v19 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v29, v30, &v19, &v21);
      v19 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v20, &v19);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v29);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
        v15);
    }
  }
}
