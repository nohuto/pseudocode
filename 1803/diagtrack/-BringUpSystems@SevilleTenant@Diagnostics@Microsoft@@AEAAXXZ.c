/*
 * XREFs of ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801811A4
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180180DB0 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180181740 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0SevilleSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x180071390 (--0SevilleSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$c.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180074C3C (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180075418 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18009BB64 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180153978 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801805B0 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??$emplace_back@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVStorageBufferType@Diagnostics@Microsoft@@$$QEAW4_enumerated@234@@Z @ 0x180180CA0 (--$emplace_back@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorageBufferT.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::SevilleTenant::BringUpSystems(Microsoft::Diagnostics::SevilleTenant *this)
{
  void **v2; // rcx
  int Directory; // eax
  int OneSettingsBoundedEventConfig; // esi
  int v5; // edi
  int v6; // ebx
  Microsoft::Diagnostics::SqliteEventStore *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  _WORD *v10; // rax
  int v11; // eax
  Microsoft::Diagnostics::ETWConsumer *v12; // rax
  Microsoft::Diagnostics::ETWConsumer **v13; // rsi
  Microsoft::Diagnostics::ETWConsumer **v14; // rcx
  Microsoft::Diagnostics::ETWConsumer *v15; // rdx
  void **v16; // rbx
  void *v17; // rbx
  int v18; // eax
  char v19[8]; // [rsp+58h] [rbp-39h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v20; // [rsp+60h] [rbp-31h]
  __int64 v21; // [rsp+68h] [rbp-29h]
  Microsoft::Diagnostics::ETWConsumer *v22; // [rsp+70h] [rbp-21h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp-19h]
  __int128 v24; // [rsp+90h] [rbp-1h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+Fh]
  void *Src[4]; // [rsp+B0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v21 = -2LL;
  Microsoft::Diagnostics::Tenant::GetStorageRootPath((__int64)this, Src);
  std::wstring::wstring((char *)&v24, &pwsz);
  v2 = Src;
  if ( Src[3] >= (void *)8 )
    v2 = (void **)Src[0];
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((WCHAR *)v2, 1, (const WCHAR *)&v24);
  if ( Directory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      136LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)Directory);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 1);
  v24 = 0LL;
  v25 = 0LL;
  v19[0] = 2;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::emplace_back<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
    (unsigned __int64 *)&v24,
    v19);
  OneSettingsBoundedEventConfig = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                                    0x100000,
                                    0x200000u,
                                    L"MaxBytesPerBuffer");
  v5 = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
         500,
         0x1F4u,
         L"MaxEventsPerCriticalBuffer");
  v6 = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
         1000,
         0x3E8u,
         L"MaxEventsPerNormalBuffer");
  v20 = (Microsoft::Diagnostics::SqliteEventStore *)operator new(0xC0uLL);
  v7 = Microsoft::Diagnostics::SevilleSqliteEventStore::SevilleSqliteEventStore(
         v20,
         (__int64)this + 208,
         (__int64)Src,
         *((_DWORD *)this + 23),
         v6,
         v5,
         OneSettingsBoundedEventConfig,
         &v24,
         1);
  v9 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v7;
  if ( v9 )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v8);
  std::wstring::wstring((char *)&v22, L"TotalSevilleBandwidthUsageAllowedInBytes");
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, Microsoft::Diagnostics::ETWConsumer **, _QWORD, __int64))(*(_QWORD *)this + 72LL))(
    this,
    &v22,
    *((unsigned int *)this + 22),
    1LL);
  std::wstring::_Tidy_deallocate((__int64)&v22);
  v10 = (_WORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 24LL))(this);
  std::wstring::wstring((char *)&v22, v10);
  Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)xmmword_1802D67E0, (__int64)&v22, 0);
  std::wstring::_Tidy_deallocate((__int64)&v22);
  v20 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 640);
  v11 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 640));
  if ( v11 )
    std::_Throw_C_error(v11);
  v22 = (Microsoft::Diagnostics::ETWConsumer *)operator new(0xCA0uLL);
  v12 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
          v22,
          (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 208),
          Microsoft::Diagnostics::SevilleTenant::k_etwSessionName,
          &Microsoft::Diagnostics::SevilleTenant::k_etwSessionGuid,
          0LL);
  v13 = (Microsoft::Diagnostics::ETWConsumer **)((char *)this + 720);
  v14 = &v22;
  if ( (Microsoft::Diagnostics::ETWConsumer **)((char *)this + 720) != &v22 )
  {
    v15 = *v13;
    *v13 = v12;
    if ( !v15 )
      goto LABEL_14;
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(&v22);
    v12 = 0LL;
  }
  if ( v12 )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v14);
LABEL_14:
  v16 = (void **)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWConsumer *, Microsoft::Diagnostics::ETWConsumer **))(*(_QWORD *)*v13 + 24LL))(
                    *v13,
                    &v22)
                + 8);
  if ( (void **)((char *)this + 728) != v16 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 91,
      *v16);
    *v16 = 0LL;
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v17 = (void *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWConsumer *))(*(_QWORD *)*v13 + 40LL))(*v13);
  v18 = _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 640));
  if ( v18 )
    std::_Throw_C_error(v18);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v17, 0x4E20u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      167LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)0x800705B4LL);
  std::vector<unsigned char>::_Tidy((__int64)&v24);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
