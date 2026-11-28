/*
 * XREFs of ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012D6A8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1800956A8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_1800956A8.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x18012D8E0 (-GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  _TP_WORK *v2; // rbx
  __int64 *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rax
  const struct _GUID *ScenarioInstanceId; // rax
  _DWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  _TP_WORK **v11; // r14
  int v12; // eax
  _TP_WORK *v13; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v17; // [rsp+68h] [rbp-A0h]
  __int128 v18; // [rsp+78h] [rbp-90h]
  __int128 v19; // [rsp+88h] [rbp-80h]
  _Mtx_t v20; // [rsp+98h] [rbp-70h] BYREF
  char v21; // [rsp+A0h] [rbp-68h]
  __int64 v22; // [rsp+A8h] [rbp-60h]
  _BYTE v23[784]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v24[64]; // [rsp+3C8h] [rbp+2C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+430h] [rbp+328h]

  v22 = -2LL;
  v2 = 0LL;
  v13 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (Microsoft::Diagnostics::EscalationEngine *)((char *)this + 144));
  v3 = (__int64 *)*((_QWORD *)this + 13);
  v4 = *v3;
  v15 = *v3;
  while ( (__int64 *)v4 != v3 )
  {
    *(_QWORD *)&v17 = L"ScenarioEscalationRunningAtShutdown_0";
    *((_QWORD *)&v17 + 1) = 37LL;
    *(_OWORD *)&v14[1] = v17;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v23,
      (__int128 *)&v14[1],
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    *(_QWORD *)&v18 = L"ScenarioId";
    *((_QWORD *)&v18 + 1) = 10LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v4 + 48) + 8LL) + 72LL))(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 8LL));
    *(_OWORD *)&v14[1] = v18;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v23, (__int64)v24, (__m128i *)&v14[1], v5);
    *(_QWORD *)&v19 = L"ScenarioInstanceId";
    *((_QWORD *)&v19 + 1) = 18LL;
    ScenarioInstanceId = Microsoft::Diagnostics::EscalationWorkItem::GetScenarioInstanceId(*(Microsoft::Diagnostics::EscalationWorkItem **)(v4 + 48));
    *(_OWORD *)&v14[1] = v19;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      (__int64)v23,
      (__int64)v24,
      (__m128i *)&v14[1],
      (__int64)ScenarioInstanceId);
    *(_OWORD *)&v14[1] = 0LL;
    v7 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     (unsigned __int64)&v16,
                     (unsigned __int8 **)&v14[1]);
    v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
            *v7,
            v8,
            v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        69LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
    v4 = v15;
  }
  SetEvent(*(HANDLE *)this);
  v11 = (_TP_WORK **)((char *)this + 96);
  if ( &v13 != v11 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      &v13,
      *v11);
    *v11 = 0LL;
    v2 = v13;
  }
  if ( v21 )
  {
    v12 = _Mtx_unlock(v20);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  if ( v2 )
  {
    WaitForThreadpoolWorkCallbacks(v2, 1);
    CloseThreadpoolWork(v2);
  }
}
