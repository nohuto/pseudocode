/*
 * XREFs of ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D65BC
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D6148 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801D6B90 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800858E4 (--$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800859A0 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18008C8F4 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008D010 (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008D294 (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008D304 (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B8B60 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801A5408 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801B44D0 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D5880 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x1801D5FB0 (--$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorage.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::SevilleTenant::BringUpSystems(Microsoft::Diagnostics::SevilleTenant *this)
{
  __int128 *v2; // rcx
  int v3; // eax
  Microsoft::Diagnostics::SqliteEventStore ***v4; // rax
  Microsoft::Diagnostics::SqliteEventStore **v5; // rax
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, __int64); // rdx
  int v8; // eax
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, __int64); // rbx
  __int64 *v11; // rsi
  __m128i *v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, __int64); // rdx
  void **v14; // rbx
  void *v15; // rbx
  int v16; // eax
  char v17[16]; // [rsp+58h] [rbp-69h] BYREF
  __m128i v18; // [rsp+68h] [rbp-59h] BYREF
  int EventBufferMaxBytes; // [rsp+78h] [rbp-49h] BYREF
  int CriticalEventBufferMaxEvents; // [rsp+7Ch] [rbp-45h] BYREF
  int NormalEventBufferMaxEvents; // [rsp+80h] [rbp-41h] BYREF
  __m128i v22; // [rsp+88h] [rbp-39h] BYREF
  __m128i v23; // [rsp+98h] [rbp-29h] BYREF
  HANDLE hObject; // [rsp+A8h] [rbp-19h]
  __int128 v25; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+7h]
  __int64 v27; // [rsp+D0h] [rbp+Fh]
  __int128 v28; // [rsp+D8h] [rbp+17h] BYREF
  __int64 v29; // [rsp+E8h] [rbp+27h]
  unsigned __int64 v30; // [rsp+F0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v27 = -2LL;
  Microsoft::Diagnostics::Tenant::GetStorageRootPath((__int64)this, &v28);
  v18 = 0uLL;
  v22 = 0uLL;
  v2 = &v28;
  if ( v30 >= 8 )
    v2 = (__int128 *)v28;
  v18.m128i_i64[0] = (__int64)v2;
  v18.m128i_i64[1] = v29;
  v3 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v18, 1, &v22);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      136LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v28, 1);
  v25 = 0LL;
  v26 = 0LL;
  v17[0] = 2;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::_Emplace_reallocate<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
    (unsigned __int64 *)&v25,
    0LL,
    v17);
  EventBufferMaxBytes = Microsoft::Diagnostics::AsimovEventBuffer::GetEventBufferMaxBytes();
  CriticalEventBufferMaxEvents = Microsoft::Diagnostics::AsimovEventBuffer::GetCriticalEventBufferMaxEvents();
  NormalEventBufferMaxEvents = Microsoft::Diagnostics::AsimovEventBuffer::GetNormalEventBufferMaxEvents();
  v4 = (Microsoft::Diagnostics::SqliteEventStore ***)std::make_unique<Microsoft::Diagnostics::SevilleEventStoreUsageCallback,,0>(&v18);
  v5 = std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType> &,std::unique_ptr<Microsoft::Diagnostics::SevilleEventStoreUsageCallback>,0>(
         (Microsoft::Diagnostics::SqliteEventStore **)&v22,
         (__int64)this + 208,
         (__int64 *)&v28,
         (int *)this + 23,
         &NormalEventBufferMaxEvents,
         &CriticalEventBufferMaxEvents,
         &EventBufferMaxBytes,
         &v25,
         v4);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v6;
  if ( v7 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v6, v7);
  if ( v22.m128i_i64[0] )
    (**(void (__fastcall ***)(__int64, __int64))v22.m128i_i64[0])(v22.m128i_i64[0], 1LL);
  if ( v18.m128i_i64[0] )
    (**(void (__fastcall ***)(__int64, __int64))v18.m128i_i64[0])(v18.m128i_i64[0], 1LL);
  v18.m128i_i64[0] = (__int64)L"TotalSevilleBandwidthUsageAllowedInBytes";
  v18.m128i_i64[1] = 40LL;
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, __m128i *, _QWORD, __int64))(*(_QWORD *)this + 72LL))(
    this,
    &v18,
    *((unsigned int *)this + 22),
    1LL);
  v18 = *(__m128i *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, __m128i *))(*(_QWORD *)this
                                                                                                  + 24LL))(
                      this,
                      &v23);
  Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)xmmword_180344F40, &v18, 0);
  v18.m128i_i64[0] = (__int64)this + 656;
  v8 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 656));
  if ( v8 )
    std::_Throw_C_error(v8);
  v22.m128i_i64[0] = (__int64)operator new(0xDF8uLL);
  v23 = *(__m128i *)&Microsoft::Diagnostics::SevilleTenant::k_etwSessionName;
  v9 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
         v22.m128i_i64[0],
         (__int64)this + 208,
         &v23,
         &Microsoft::Diagnostics::SevilleTenant::k_etwSessionGuid,
         0LL);
  v10 = (__int64 (__fastcall ***)(_QWORD, __int64))v9;
  v11 = (__int64 *)((char *)this + 736);
  v12 = &v22;
  if ( (__m128i *)((char *)this + 736) != &v22 )
  {
    v10 = 0LL;
    v13 = (__int64 (__fastcall ***)(_QWORD, __int64))*v11;
    *v11 = v9;
    if ( !v13 )
      goto LABEL_18;
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()((__int64)&v22, v13);
    v9 = 0LL;
  }
  if ( v9 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()((__int64)v12, v10);
LABEL_18:
  v14 = (void **)((*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)*v11 + 24LL))(*v11, &v23) + 16);
  if ( (void **)((char *)this + 744) != v14 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 93,
      *v14);
    *v14 = 0LL;
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v15 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v11 + 40LL))(*v11);
  v16 = _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 656));
  if ( v16 )
    std::_Throw_C_error(v16);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v15, 0x4E20u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      167LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)0x800705B4LL);
  std::vector<unsigned char>::_Tidy((__int64)&v25);
  std::wstring::_Tidy_deallocate((__int64)&v28);
}
