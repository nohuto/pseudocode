/*
 * XREFs of ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1630
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1434 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801E1830 (-Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??R?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@Microsoft@@@Z @ 0x1800542AC (--R-$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@M.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x18007B0CC (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180081874 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008201C (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x180082290 (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1800823EC (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800AE07C (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DE8E4 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x1801E1328 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basi_ea_1801E1328.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AriaTenant::BringUpSystems(Microsoft::Diagnostics::AriaTenant *this)
{
  __int128 *v2; // rax
  int Directory; // eax
  _QWORD *v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rdx
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  Microsoft::Diagnostics::SqliteEventStore *v11; // [rsp+48h] [rbp-39h]
  char v12; // [rsp+58h] [rbp-29h] BYREF
  char v13; // [rsp+59h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+60h] [rbp-21h] BYREF
  __int128 v15; // [rsp+68h] [rbp-19h] BYREF
  __int128 v16; // [rsp+78h] [rbp-9h] BYREF
  int EventBufferMaxBytes; // [rsp+88h] [rbp+7h] BYREF
  int CriticalEventBufferMaxEvents; // [rsp+8Ch] [rbp+Bh] BYREF
  __int64 v19; // [rsp+90h] [rbp+Fh]
  _QWORD v20[3]; // [rsp+98h] [rbp+17h] BYREF
  __int128 v21; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v22; // [rsp+C0h] [rbp+3Fh]
  unsigned __int64 v23; // [rsp+C8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v19 = -2LL;
  Microsoft::Diagnostics::Tenant::GetStorageRootPath((__int64)this, &v21);
  v15 = 0LL;
  v2 = &v21;
  if ( v23 >= 8 )
    v2 = (__int128 *)v21;
  *(_QWORD *)&v16 = v2;
  *((_QWORD *)&v16 + 1) = v22;
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v16, 0, (__int64)&v15);
  if ( Directory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      128LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
      (const char *)(unsigned int)Directory);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v21, 1);
  EventBufferMaxBytes = Microsoft::Diagnostics::AsimovEventBuffer::GetEventBufferMaxBytes();
  CriticalEventBufferMaxEvents = Microsoft::Diagnostics::AsimovEventBuffer::GetCriticalEventBufferMaxEvents();
  LODWORD(v14) = Microsoft::Diagnostics::AsimovEventBuffer::GetNormalEventBufferMaxEvents();
  v12 = 3;
  *(_QWORD *)&v15 = &v12;
  *((_QWORD *)&v15 + 1) = &v13;
  v4 = std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
         v20,
         (__int64)&v15);
  v5 = std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType>,std::nullptr_t,0>(
         &v16,
         (__int64)this + 128,
         (__int64)&v21,
         (__int64)this + 96,
         &v14,
         &CriticalEventBufferMaxEvents,
         &EventBufferMaxBytes,
         (__int64)v4,
         v11);
  v6 = *v5;
  *v5 = 0LL;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = v6;
  if ( v7 )
    std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()(v6, v7);
  if ( (_QWORD)v16 )
    (**(void (__fastcall ***)(_QWORD, __int64))v16)(v16, 1LL);
  std::vector<unsigned char>::_Tidy((__int64)v20);
  *((_BYTE *)this + 88) = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AriaTenant *))(*(_QWORD *)this + 40LL))(this);
  v8 = (_QWORD *)*((_QWORD *)this + 76);
  v9 = (_QWORD *)*v8;
  v14 = (_QWORD *)*v8;
  while ( v9 != v8 )
  {
    v10 = v9 + 4;
    if ( v9[7] >= 8uLL )
      v10 = (_QWORD *)v9[4];
    *(_QWORD *)&v15 = v10;
    *((_QWORD *)&v15 + 1) = v9[6];
    v16 = v15;
    Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(
      (__int64)xmmword_180386340,
      (const void **)&v16,
      0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v14);
    v9 = v14;
  }
  std::wstring::_Tidy_deallocate((__int64)&v21);
}
