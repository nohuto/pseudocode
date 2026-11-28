/*
 * XREFs of ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18013C240
 * Callers:
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013B2E0 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x18013B6C0 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18001C9F4 (-clear@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800DA2D4 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18013AD0C (-LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV-$shared_ptr@$$CBVIScen.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        __int64 a2)
{
  __int64 v2; // rsi
  const char *v3; // r9
  int ScenarioByHash; // eax
  std::_Ref_count_base *v5; // r14
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _QWORD *v8; // r15
  _QWORD *i; // rbx
  const CHAR *v10; // rax
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  const char *v13; // r9
  const char *v14; // r9
  __int64 v16; // [rsp+30h] [rbp-108h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-100h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-E8h]
  _QWORD *v20; // [rsp+58h] [rbp-E0h]
  char v21[8]; // [rsp+60h] [rbp-D8h] BYREF
  void *v22[2]; // [rsp+68h] [rbp-D0h] BYREF
  void *v23; // [rsp+78h] [rbp-C0h]
  __int128 v24; // [rsp+80h] [rbp-B8h]
  __int64 v25; // [rsp+A0h] [rbp-98h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-68h]
  int v28; // [rsp+D8h] [rbp-60h]
  int v29; // [rsp+DCh] [rbp-5Ch]
  __int64 *v30; // [rsp+E0h] [rbp-58h]
  int v31; // [rsp+E8h] [rbp-50h]
  int v32; // [rsp+ECh] [rbp-4Ch]
  __int64 *v33; // [rsp+F0h] [rbp-48h] BYREF
  int v34; // [rsp+F8h] [rbp-40h]
  int v35; // [rsp+FCh] [rbp-3Ch]
  _QWORD *v36; // [rsp+100h] [rbp-38h]
  int v37; // [rsp+108h] [rbp-30h]
  int v38; // [rsp+10Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v25 = -2LL;
  try
  {
    v16 = a2;
    v2 = *((_QWORD *)&xmmword_180345060 + 1);
    v19 = *((_QWORD *)&xmmword_180345060 + 1);
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180345060 + 1) + 112LL))(*((_QWORD *)&xmmword_180345060 + 1)) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        458LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        v3);
      __debugbreak();
    }
    *(_OWORD *)v18 = 0LL;
    ScenarioByHash = Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioByHash((__int64)retaddr, v16, v18);
    if ( ScenarioByHash < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        462LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        (const char *)(unsigned int)ScenarioByHash);
    v5 = v18[0];
    (*(void (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v18[0] + 216LL))(v18[0], v21);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v27 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v5 + 72LL))(v5);
      v28 = 16;
      v29 = 0;
      v17 = v22[1];
      v30 = (__int64 *)&v17;
      v31 = 8;
      v32 = 0;
      v33 = &v16;
      v34 = 8;
      v35 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3F7C, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v8 = v22[0];
    v20 = v22[0];
    for ( i = *(_QWORD **)v22[0]; ; i = (_QWORD *)*i )
    {
      v17 = i;
      if ( i == v8 )
        break;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v27 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v5 + 72LL))(v5);
        v28 = 16;
        v29 = 0;
        v30 = &v16;
        v31 = 8;
        v32 = 0;
        v10 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(i + 2));
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v33, v10);
        v36 = i + 3;
        v37 = 8;
        v38 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3FE3, v11, v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      try
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 136LL))(
          v2,
          *((unsigned __int16 *)i + 8),
          i[3]);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x1EB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
          v13);
        v2 = v19;
        v5 = v18[0];
        i = v17;
        v8 = v20;
        continue;
      }
    }
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 144LL))(v2, 1LL, v16);
    if ( v23 )
    {
      std::_Deallocate<16,0>(
        v23,
        (const struct std::nothrow_t *)((*((_QWORD *)&v24 + 1) - (_QWORD)v23) & 0xFFFFFFFFFFFFFFF8uLL));
      v23 = 0LL;
      v24 = 0LL;
    }
    std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear((__int64)v22);
    std::_Deallocate<16,0>(v22[0], (const struct std::nothrow_t *)0x20);
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1F1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      v14);
  }
  return 1;
}
