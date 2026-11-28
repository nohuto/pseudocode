/*
 * XREFs of ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E058C
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E01D8 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801E0B80 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??R?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@Microsoft@@@Z @ 0x1800542AC (--R-$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@M.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007AA1C (--$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18007AAD4 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180081874 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008201C (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x180082290 (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1800823EC (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800AE07C (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801B3334 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801BC5A4 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DE8E4 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x1801E0048 (--$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorage.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SevilleTenant::BringUpSystems(Microsoft::Diagnostics::SevilleTenant *this)
{
  __int128 *v2; // rcx
  int Directory; // eax
  _QWORD *v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rdx
  __int64 v8; // rax
  Microsoft::Diagnostics::SettingsManager *v9; // rbx
  int v10; // eax
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, __int64); // rbx
  __int64 *v13; // r14
  __int128 *v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, __int64); // rdx
  void **v16; // rbx
  void *v17; // rbx
  int v18; // eax
  char v19[16]; // [rsp+58h] [rbp-69h] BYREF
  __int128 v20; // [rsp+68h] [rbp-59h] BYREF
  int EventBufferMaxBytes; // [rsp+78h] [rbp-49h] BYREF
  int CriticalEventBufferMaxEvents; // [rsp+7Ch] [rbp-45h] BYREF
  int NormalEventBufferMaxEvents; // [rsp+80h] [rbp-41h] BYREF
  __int128 v24; // [rsp+88h] [rbp-39h] BYREF
  __int128 v25; // [rsp+98h] [rbp-29h] BYREF
  HANDLE hObject; // [rsp+A8h] [rbp-19h]
  __int128 v27; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+7h]
  __int64 v29; // [rsp+D0h] [rbp+Fh]
  __int128 v30; // [rsp+D8h] [rbp+17h] BYREF
  __int64 v31; // [rsp+E8h] [rbp+27h]
  unsigned __int64 v32; // [rsp+F0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v29 = -2LL;
  Microsoft::Diagnostics::Tenant::GetStorageRootPath((__int64)this, &v30);
  v20 = 0uLL;
  v24 = 0uLL;
  v2 = &v30;
  if ( v32 >= 8 )
    v2 = (__int128 *)v30;
  *(_QWORD *)&v20 = v2;
  *((_QWORD *)&v20 + 1) = v31;
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v20, 0, (__int64)&v24);
  if ( Directory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      145LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)Directory);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v30, 1);
  v27 = 0LL;
  v28 = 0LL;
  v19[0] = 2;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::_Emplace_reallocate<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
    (unsigned __int64 *)&v27,
    0LL,
    v19);
  EventBufferMaxBytes = Microsoft::Diagnostics::AsimovEventBuffer::GetEventBufferMaxBytes();
  CriticalEventBufferMaxEvents = Microsoft::Diagnostics::AsimovEventBuffer::GetCriticalEventBufferMaxEvents();
  NormalEventBufferMaxEvents = Microsoft::Diagnostics::AsimovEventBuffer::GetNormalEventBufferMaxEvents();
  v4 = std::make_unique<Microsoft::Diagnostics::SevilleEventStoreUsageCallback,,0>(&v20);
  v5 = std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType> &,std::unique_ptr<Microsoft::Diagnostics::SevilleEventStoreUsageCallback>,0>(
         &v24,
         (__int64)this + 216,
         (__int64)&v30,
         (__int64)this + 96,
         &NormalEventBufferMaxEvents,
         &CriticalEventBufferMaxEvents,
         &EventBufferMaxBytes,
         (__int64)&v27,
         v4);
  v6 = *v5;
  *v5 = 0LL;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = v6;
  if ( v7 )
    std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()(v6, v7);
  if ( (_QWORD)v24 )
    (**(void (__fastcall ***)(_QWORD, __int64))v24)(v24, 1LL);
  if ( (_QWORD)v20 )
    (**(void (__fastcall ***)(_QWORD, __int64))v20)(v20, 1LL);
  *((_BYTE *)this + 88) = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 40LL))(this);
  v8 = *(_QWORD *)this;
  *(_QWORD *)&v20 = L"TotalSevilleBandwidthUsageAllowedInBytes";
  *((_QWORD *)&v20 + 1) = 40LL;
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, __int128 *, _QWORD, __int64))(v8 + 80))(
    this,
    &v20,
    *((unsigned int *)this + 23),
    1LL);
  v9 = xmmword_180386340;
  v20 = *(_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, __int128 *))(*(_QWORD *)this
                                                                                                  + 24LL))(
                     this,
                     &v25);
  Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)v9, (const void **)&v20, 0);
  *(_QWORD *)&v20 = (char *)this + 712;
  v10 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  if ( v10 )
    std::_Throw_C_error(v10);
  *(_QWORD *)&v24 = operator new(0xD48uLL);
  v25 = *(_OWORD *)&Microsoft::Diagnostics::SevilleTenant::k_etwSessionName;
  v11 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
          v24,
          (__int64)this + 216,
          (const void **)&v25,
          &Microsoft::Diagnostics::SevilleTenant::k_etwSessionGuid,
          0LL);
  v12 = (__int64 (__fastcall ***)(_QWORD, __int64))v11;
  v13 = (__int64 *)((char *)this + 792);
  v14 = &v24;
  if ( (__int128 *)((char *)this + 792) != &v24 )
  {
    v12 = 0LL;
    v15 = (__int64 (__fastcall ***)(_QWORD, __int64))*v13;
    *v13 = v11;
    if ( !v15 )
      goto LABEL_18;
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()((__int64)&v24, v15);
    v11 = 0LL;
  }
  if ( v11 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()((__int64)v14, v12);
LABEL_18:
  v16 = (void **)((*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)*v13 + 24LL))(*v13, &v25) + 16);
  if ( (void **)((char *)this + 800) != v16 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 100,
      *v16);
    *v16 = 0LL;
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v17 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v13 + 40LL))(*v13);
  v18 = _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  if ( v18 )
    std::_Throw_C_error(v18);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v17, 0x4E20u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      178LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)0x800705B4LL);
  std::vector<unsigned char>::_Tidy((__int64)&v27);
  std::wstring::_Tidy_deallocate((__int64)&v30);
}
