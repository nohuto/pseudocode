/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x18022FC28
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180227770 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022B0AC (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003DA70 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180083690 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800876A0 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B89F0 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ED670 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800EDF60 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180104E18 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResolveIKeyStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CE44 (-ResolveIKeyStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180129338 (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180139FE8 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014A80C (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180186FF4 (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?stoull@std@@YA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x180211CB4 (-stoull@std@@YA_KAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@PEA_KH@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180224450 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@@Z @ 0x18022E0E0 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct UtcJsonEtwReader *a4,
        unsigned int a5,
        bool a6)
{
  struct JsonBuilder *v10; // r15
  char *v11; // rcx
  unsigned int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  char **v14; // rdi
  __int64 v15; // rax
  char *v16; // rcx
  __int64 v17; // rcx
  char *v18; // rax
  unsigned __int16 *v19; // rbx
  unsigned __int16 *p_String; // rsi
  const char *v21; // r9
  wchar_t *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27[2]; // [rsp+50h] [rbp-99h] BYREF
  __m128i Src; // [rsp+60h] [rbp-89h] BYREF
  __int64 v29[2]; // [rsp+70h] [rbp-79h] BYREF
  int v30[4]; // [rsp+80h] [rbp-69h] BYREF
  __int64 v31; // [rsp+90h] [rbp-59h]
  int v32[4]; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-39h]
  __int128 String; // [rsp+B8h] [rbp-31h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-21h]
  unsigned __int64 v36; // [rsp+D0h] [rbp-19h]
  __int64 v37[2]; // [rsp+D8h] [rbp-11h] BYREF
  __int64 v38; // [rsp+E8h] [rbp-1h]
  __int64 v39; // [rsp+F0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+4Fh]

  v10 = (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8);
  JsonBuilder::buffer_reserve(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  v38 = 0LL;
  v39 = 7LL;
  LOWORD(v37[0]) = 0;
  v29[0] = 0LL;
  v11 = (char *)this + 728;
  if ( *((char *)this + 573) >= 0 )
    v11 = 0LL;
  v12 = UtcJsonEtwReader::EventRecordToJson(
          a4,
          v10,
          a2,
          a3,
          a5,
          (__int64)v37,
          (__int64)this + 320,
          (__int64)v29,
          (__int64)v11,
          (__int64)this + 32);
  v13 = retaddr;
  if ( v12 )
    goto LABEL_31;
  if ( *((char *)this + 573) < 0 )
  {
    Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(this);
    Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(this);
  }
  v14 = (char **)((char *)this + 288);
  v15 = *((_QWORD *)this + 38);
  if ( v15 )
  {
    v16 = (char *)this + 288;
    if ( *((_QWORD *)this + 39) >= 8uLL )
      v16 = *v14;
    Src.m128i_i64[0] = (__int64)v16;
    Src.m128i_i64[1] = v15;
    *(__m128i *)v27 = Src;
    if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)*(&xmmword_180385A80 + 1), (__m128i *)v27) )
    {
      v17 = *((_QWORD *)this + 38);
      v18 = (char *)this + 288;
      if ( *((_QWORD *)this + 39) >= 8uLL )
        v18 = *v14;
      Src.m128i_i64[0] = (__int64)v18;
      Src.m128i_i64[1] = v17;
      *(__m128i *)v27 = Src;
      Microsoft::Diagnostics::UserManager::GetShellId((__int64)*(&xmmword_180385A80 + 1), &String, (__m128i *)v27);
      if ( !v35 )
        goto LABEL_21;
      v19 = (unsigned __int16 *)*std::wstring::end(&String, &Src);
      p_String = (unsigned __int16 *)&String;
      if ( v36 >= 8 )
        p_String = (unsigned __int16 *)String;
      while ( p_String != v19 )
      {
        if ( !(unsigned int)_o_isxdigit(*p_String) )
          goto LABEL_21;
        ++p_String;
      }
      v27[0] = (__int64)L"a";
      v27[1] = 1LL;
      Src.m128i_i64[0] = (__int64)v10;
      Src.m128i_i32[2] = 0;
      *(__m128i *)v30 = Src;
      JsonBuilder::find<>((__int64)v10, &Src, (__int64)v30, (__m128i *)v27);
      if ( Src.m128i_i32[2] )
      {
        v27[0] = (__int64)L"ext";
        v27[1] = 3LL;
        *(_OWORD *)v30 = *(_OWORD *)v27;
        *(__m128i *)v27 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
          (__int64)this,
          (__int64)&Src,
          (__int64)v27,
          (__m128i *)v30);
        v27[0] = (__int64)L"utc";
        v27[1] = 3LL;
        *(_OWORD *)v30 = *(_OWORD *)v27;
        *(__m128i *)v27 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
          (__int64)this,
          (__int64)v32,
          (__int64)v27,
          (__m128i *)v30);
        std::stoull((wchar_t *)&String, v22, 16LL);
        Src.m128i_i64[0] = v23;
        v27[0] = (__int64)L"shellId";
        v27[1] = 7LL;
        JsonBuilder::AddValue((char **)v10, v30, 0, (__int64)v32, (char **)v27, 0xF6u, 8u, Src.m128i_i8);
LABEL_21:
        std::wstring::_Tidy_deallocate((char **)&String);
        goto LABEL_22;
      }
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x138,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
        v21);
LABEL_31:
      wil::details::in1diag3::Throw_Win32(
        v13,
        (void *)0x127,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
        (const char *)v12);
      JUMPOUT(0x18022FFE5LL);
    }
  }
LABEL_22:
  if ( v38 )
    std::wstring::operator=((__int64)this + 288, (__int64)v37);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveIKeyStorageBufferType(this);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this, v24, v25, v26);
  if ( a6 )
  {
    if ( v29[0] )
    {
      *(_OWORD *)v32 = *(_OWORD *)v29[0];
      LOBYTE(v33) = 1;
    }
    else
    {
      *(_OWORD *)v32 = 0LL;
      v33 = 0LL;
    }
    *(_OWORD *)v30 = *(_OWORD *)v32;
    v31 = v33;
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(this, *((_BYTE *)this + 976) & 1, (__int128 *)v30);
  }
  std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>((void **)v29);
  std::wstring::_Tidy_deallocate((char **)v37);
}
