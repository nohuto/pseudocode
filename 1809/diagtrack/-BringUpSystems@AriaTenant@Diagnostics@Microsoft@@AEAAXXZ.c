/*
 * XREFs of ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D75F0
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D73F4 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801D77E0 (-Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x180085E78 (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferTy_ea_180085E78.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18008C8F4 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008D010 (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008D294 (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008D304 (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B8B60 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801B44D0 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D5880 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x1801D72E8 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basi_ea_1801D72E8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AriaTenant::BringUpSystems(Microsoft::Diagnostics::AriaTenant *this)
{
  __int128 *v2; // rax
  int v3; // eax
  _QWORD *v4; // rax
  Microsoft::Diagnostics::SqliteEventStore **v5; // rax
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, __int64); // rdx
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  Microsoft::Diagnostics::SqliteEventStore *v11; // [rsp+48h] [rbp-39h]
  char v12; // [rsp+58h] [rbp-29h] BYREF
  char v13; // [rsp+59h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+60h] [rbp-21h] BYREF
  __m128i v15; // [rsp+68h] [rbp-19h] BYREF
  __m128i v16; // [rsp+78h] [rbp-9h] BYREF
  int EventBufferMaxBytes; // [rsp+88h] [rbp+7h] BYREF
  int CriticalEventBufferMaxEvents; // [rsp+8Ch] [rbp+Bh] BYREF
  __int64 v19; // [rsp+90h] [rbp+Fh]
  _BYTE v20[24]; // [rsp+98h] [rbp+17h] BYREF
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
  v16.m128i_i64[0] = (__int64)v2;
  v16.m128i_i64[1] = v22;
  v3 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v16, 1, &v15);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      118LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v21, 1);
  v12 = 3;
  EventBufferMaxBytes = Microsoft::Diagnostics::AsimovEventBuffer::GetEventBufferMaxBytes();
  CriticalEventBufferMaxEvents = Microsoft::Diagnostics::AsimovEventBuffer::GetCriticalEventBufferMaxEvents();
  LODWORD(v14) = Microsoft::Diagnostics::AsimovEventBuffer::GetNormalEventBufferMaxEvents();
  v15.m128i_i64[0] = (__int64)&v12;
  v15.m128i_i64[1] = (__int64)&v13;
  v4 = (_QWORD *)std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
                   (__int64)v20,
                   (unsigned __int64 *)&v15);
  v5 = std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType>,std::nullptr_t,0>(
         (Microsoft::Diagnostics::SqliteEventStore **)&v16,
         (__int64)this + 120,
         (__int64 *)&v21,
         (int *)this + 23,
         (int *)&v14,
         &CriticalEventBufferMaxEvents,
         &EventBufferMaxBytes,
         v4,
         v11);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v6;
  if ( v7 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v6, v7);
  if ( v16.m128i_i64[0] )
    (**(void (__fastcall ***)(__int64, __int64))v16.m128i_i64[0])(v16.m128i_i64[0], 1LL);
  std::vector<unsigned char>::_Tidy((__int64)v20);
  v8 = (_QWORD *)*((_QWORD *)this + 69);
  v9 = (_QWORD *)*v8;
  v14 = (_QWORD *)*v8;
  while ( v9 != v8 )
  {
    v10 = (__int64)(v9 + 4);
    if ( v9[7] >= 8uLL )
      v10 = v9[4];
    v15.m128i_i64[0] = v10;
    v15.m128i_i64[1] = v9[6];
    v16 = v15;
    Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)xmmword_180344F40, &v16, 0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v14);
    v9 = v14;
  }
  std::wstring::_Tidy_deallocate((__int64)&v21);
}
