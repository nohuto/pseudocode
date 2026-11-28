/*
 * XREFs of ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801820F8
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180181F0C (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180182300 (-Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x18003CE94 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char_tra.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180074C3C (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180075418 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18009BB64 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801805B0 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??$emplace_back@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVStorageBufferType@Diagnostics@Microsoft@@$$QEAW4_enumerated@234@@Z @ 0x180180CA0 (--$emplace_back@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorageBufferT.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AriaTenant::BringUpSystems(Microsoft::Diagnostics::AriaTenant *this)
{
  void **v2; // rcx
  int Directory; // eax
  int OneSettingsBoundedEventConfig; // esi
  int v5; // edi
  int v6; // ebx
  Microsoft::Diagnostics::SqliteEventStore *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  Microsoft::Diagnostics::SqliteEventStore **v10; // rbx
  Microsoft::Diagnostics::SqliteEventStore *v11; // rdx
  char v12[8]; // [rsp+58h] [rbp-19h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v13[2]; // [rsp+60h] [rbp-11h] BYREF
  __int128 v14; // [rsp+70h] [rbp-1h] BYREF
  __int64 v15; // [rsp+80h] [rbp+Fh]
  void *Src[4]; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v13[1] = (Microsoft::Diagnostics::SqliteEventStore *)-2LL;
  Microsoft::Diagnostics::Tenant::GetStorageRootPath((__int64)this, Src);
  std::wstring::wstring((char *)&v14, &pwsz);
  v2 = Src;
  if ( Src[3] >= (void *)8 )
    v2 = (void **)Src[0];
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((WCHAR *)v2, 1, (const WCHAR *)&v14);
  if ( Directory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      123LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
      (const char *)(unsigned int)Directory);
  std::wstring::_Tidy_deallocate((__int64)&v14);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 1);
  v14 = 0LL;
  v15 = 0LL;
  v12[0] = 3;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::emplace_back<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
    (unsigned __int64 *)&v14,
    v12);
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
  v13[0] = (Microsoft::Diagnostics::SqliteEventStore *)operator new(0xC0uLL);
  v7 = Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
         v13[0],
         (__int64)this + 120,
         (__int64)Src,
         *((_DWORD *)this + 23),
         v6,
         v5,
         OneSettingsBoundedEventConfig,
         &v14,
         0);
  v9 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v7;
  if ( v9 )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v8);
  v10 = (Microsoft::Diagnostics::SqliteEventStore **)*((_QWORD *)this + 67);
  v11 = *v10;
  v13[0] = *v10;
  while ( v11 != (Microsoft::Diagnostics::SqliteEventStore *)v10 )
  {
    Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)xmmword_1802D67E0, (__int64)v11 + 32, 0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v13);
    v11 = v13[0];
  }
  std::vector<unsigned char>::_Tidy((__int64)&v14);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
