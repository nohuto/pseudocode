/*
 * XREFs of ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012DAC8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088A0C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18008BCA4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18008BCA4.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x18012DDF8 (-GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEBAC (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  _TP_WORK *v2; // rbx
  const GUID *v3; // r8
  const GUID *v4; // r9
  void *v5; // rdx
  __int64 *v6; // rsi
  __int64 v7; // rdi
  int v8; // edx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int64 v11; // rax
  const struct _GUID *v12; // rax
  _DWORD *v13; // rax
  int v14; // eax
  _TP_WORK **v15; // r14
  int v16; // eax
  UINT32 cData[2]; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  _TP_WORK *v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v22; // [rsp+58h] [rbp-B0h]
  __m128i v23; // [rsp+68h] [rbp-A0h]
  __m128i v24; // [rsp+78h] [rbp-90h]
  _Mtx_t v25; // [rsp+88h] [rbp-80h] BYREF
  char v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  int v28[246]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v29[56]; // [rsp+480h] [rbp+378h] BYREF
  __m128i v30[2]; // [rsp+4B8h] [rbp+3B0h] BYREF
  __int64 v31; // [rsp+4D8h] [rbp+3D0h]
  int v32; // [rsp+4E0h] [rbp+3D8h]
  int v33; // [rsp+4E4h] [rbp+3DCh]
  const struct _GUID *ScenarioInstanceId; // [rsp+4E8h] [rbp+3E0h]
  int v35; // [rsp+4F0h] [rbp+3E8h]
  int v36; // [rsp+4F4h] [rbp+3ECh]
  wil::details::in1diag3 *retaddr; // [rsp+520h] [rbp+418h]

  v27 = -2LL;
  v2 = 0LL;
  v19 = 0LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E271B, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)v30);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v25,
    (Microsoft::Diagnostics::EscalationEngine *)((char *)this + 144));
  v6 = (__int64 *)*((_QWORD *)this + 13);
  v7 = *v6;
  v20 = *v6;
  while ( (__int64 *)v7 != v6 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
    {
      v31 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v7 + 48) + 8LL) + 72LL))(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 8LL));
      v32 = 16;
      v33 = 0;
      ScenarioInstanceId = Microsoft::Diagnostics::EscalationWorkItem::GetScenarioInstanceId(*(Microsoft::Diagnostics::EscalationWorkItem **)(v7 + 48));
      v35 = v8;
      v36 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E2750, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
    v22.m128i_i64[0] = (__int64)L"ScenarioEscalationRunningAtShutdown_0";
    v22.m128i_i64[1] = 37LL;
    v30[0] = v22;
    LOBYTE(pData) = 0;
    LOBYTE(cData[0]) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (unsigned int)v28,
      (unsigned int)v30,
      0x1000000,
      0,
      *(_QWORD *)cData,
      pData);
    v23.m128i_i64[0] = (__int64)L"ScenarioId";
    v23.m128i_i64[1] = 10LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v7 + 48) + 8LL) + 72LL))(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 8LL));
    v30[0] = v23;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v28, (__int64)v29, v30, v11);
    v24.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v24.m128i_i64[1] = 18LL;
    v12 = Microsoft::Diagnostics::EscalationWorkItem::GetScenarioInstanceId(*(Microsoft::Diagnostics::EscalationWorkItem **)(v7 + 48));
    v30[0] = v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v28, (__int64)v29, v30, (__int64)v12);
    v30[0] = 0LL;
    v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v21,
            (__int64)v30);
    v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
            *v13);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        83LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v20);
    v7 = v20;
  }
  wil::details::SetEvent(*(wil::details **)this, v5);
  v15 = (_TP_WORK **)((char *)this + 96);
  if ( &v19 != v15 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      &v19,
      *v15);
    *v15 = 0LL;
    v2 = v19;
  }
  if ( v26 )
  {
    v16 = _Mtx_unlock(v25);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  if ( v2 )
  {
    WaitForThreadpoolWorkCallbacks(v2, 1);
    CloseThreadpoolWork(v2);
  }
}
