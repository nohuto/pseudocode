/*
 * XREFs of ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800268D0
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180020E30 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800258A0 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x1800082A4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@4@Z @ 0x180009AC0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@U2@@-$_tlgWriteTem.c)
 *     ?LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180021ADC (-LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV-$shared_ptr@$$CBVIScen.c)
 *     ??1?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18002768C (--1-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801BB4C4 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        __int64 a2)
{
  std::_Ref_count_base *v2; // r15
  __int64 v3; // rsi
  __int64 v4; // rdi
  const char *v5; // r9
  int ScenarioByHash; // eax
  wil::details::in1diag3 *v7; // rcx
  Microsoft::Diagnostics::ScenarioStorageSql **v8; // r14
  Microsoft::Diagnostics::ScenarioStorageSql *i; // rbx
  const char *v10; // r9
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+20h] [rbp-C8h]
  std::_Ref_count_base *v20[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-98h] BYREF
  __int64 v22; // [rsp+58h] [rbp-90h] BYREF
  __int64 v23; // [rsp+60h] [rbp-88h]
  Microsoft::Diagnostics::ScenarioStorageSql **v24; // [rsp+68h] [rbp-80h]
  char v25[8]; // [rsp+70h] [rbp-78h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql **v26; // [rsp+78h] [rbp-70h]
  __int64 v27; // [rsp+80h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  Microsoft::Diagnostics::ScenarioStorageSql *v29; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v30; // [rsp+F8h] [rbp+10h]
  __int64 v31; // [rsp+100h] [rbp+18h] BYREF
  const wchar_t *v32; // [rsp+108h] [rbp+20h] BYREF

  v30 = a2;
  v29 = this;
  try
  {
    v3 = a2;
    v4 = *((_QWORD *)&xmmword_180382A80 + 1);
    v23 = *((_QWORD *)&xmmword_180382A80 + 1);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180382A80 + 1) + 112LL))(*((_QWORD *)&xmmword_180382A80 + 1)) )
    {
      *(_OWORD *)v20 = 0LL;
      ScenarioByHash = Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioByHash((__int64)retaddr, v3, v20);
      v7 = retaddr;
      if ( ScenarioByHash >= 0 )
      {
        v2 = v20[0];
        (*(void (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v20[0] + 216LL))(v20[0], v25);
        if ( *(_DWORD *)&CallbackContext <= 4u )
        {
LABEL_5:
          v8 = v26;
          v24 = v26;
          for ( i = *v26; ; i = *(Microsoft::Diagnostics::ScenarioStorageSql **)i )
          {
            v29 = i;
            if ( i == (Microsoft::Diagnostics::ScenarioStorageSql *)v8 )
              break;
            if ( *(_DWORD *)&CallbackContext > 4u
              && (qword_18037A250 & 8) != 0
              && (qword_18037A258 & 8) == qword_18037A258 )
            {
              v31 = *((_QWORD *)i + 3);
              v32 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioStorageSql *)((char *)i + 16));
              v21 = v3;
              v22 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v2 + 72LL))(v2);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
                v13,
                byte_18032A294,
                v14,
                v15,
                &v22,
                (__int64)&v21,
                &v32,
                (__int64)&v31);
            }
            try
            {
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 136LL))(
                v4,
                *((unsigned __int16 *)i + 8),
                *((_QWORD *)i + 3));
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x1EC,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                v12);
              v3 = v30;
              v4 = v23;
              v2 = v20[0];
              i = v29;
              v8 = v24;
              continue;
            }
          }
          (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 144LL))(v4, 1LL, v3);
          std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>(v25);
          if ( v20[1] )
            std::_Ref_count_base::_Decref(v20[1]);
          return 1;
        }
LABEL_18:
        if ( tlgKeywordOn((__int64)&CallbackContext, 8LL) )
        {
          v29 = (Microsoft::Diagnostics::ScenarioStorageSql *)v3;
          v31 = v27;
          v32 = (const wchar_t *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v2 + 72LL))(v2);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v16,
            byte_18032A22D,
            v17,
            v18,
            &v32,
            (__int64)&v31,
            (__int64)&v29);
        }
        goto LABEL_5;
      }
    }
    else
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1CB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        v5);
    }
    wil::details::in1diag3::Throw_Hr(
      v7,
      (void *)0x1CF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      (const char *)(unsigned int)ScenarioByHash,
      v19);
    goto LABEL_18;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1F2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      v10);
  }
  return 1;
}
