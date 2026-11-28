/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1802303E8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180059BD0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022BA1C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180017C00 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180043540 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047560 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C2A4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F23FC (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800F2CF0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180110934 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResolveIKeyStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180128DC0 (-ResolveIKeyStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801331E8 (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180145F38 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159260 (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180195AF0 (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?stoull@std@@YA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x1802130F4 (-stoull@std@@YA_KAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@PEA_KH@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180225C10 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@@Z @ 0x18022E8A0 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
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
  __int64 v24[2]; // [rsp+50h] [rbp-99h] BYREF
  __m128i Src; // [rsp+60h] [rbp-89h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp-79h] BYREF
  int v27[4]; // [rsp+80h] [rbp-69h] BYREF
  __int64 v28; // [rsp+90h] [rbp-59h]
  int v29[4]; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-39h]
  __int128 String; // [rsp+B8h] [rbp-31h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-21h]
  unsigned __int64 v33; // [rsp+D0h] [rbp-19h]
  _WORD v34[8]; // [rsp+D8h] [rbp-11h] BYREF
  __int64 v35; // [rsp+E8h] [rbp-1h]
  __int64 v36; // [rsp+F0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+4Fh]

  v10 = (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8);
  JsonBuilder::buffer_reserve(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  v35 = 0LL;
  v36 = 7LL;
  v34[0] = 0;
  v26[0] = 0LL;
  v11 = (char *)this + 728;
  if ( *((char *)this + 573) >= 0 )
    v11 = 0LL;
  v12 = UtcJsonEtwReader::EventRecordToJson(
          a4,
          v10,
          a2,
          a3,
          a5,
          (__int64)v34,
          (__int64)this + 320,
          (__int64)v26,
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
    *(__m128i *)v24 = Src;
    if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)*(&xmmword_1803808A0 + 1), (__m128i *)v24) )
    {
      v17 = *((_QWORD *)this + 38);
      v18 = (char *)this + 288;
      if ( *((_QWORD *)this + 39) >= 8uLL )
        v18 = *v14;
      Src.m128i_i64[0] = (__int64)v18;
      Src.m128i_i64[1] = v17;
      *(__m128i *)v24 = Src;
      Microsoft::Diagnostics::UserManager::GetShellId((__int64)*(&xmmword_1803808A0 + 1), &String, (__m128i *)v24);
      if ( !v32 )
        goto LABEL_21;
      v19 = (unsigned __int16 *)*std::wstring::end(&String, &Src);
      p_String = (unsigned __int16 *)&String;
      if ( v33 >= 8 )
        p_String = (unsigned __int16 *)String;
      while ( p_String != v19 )
      {
        if ( !(unsigned int)_o_isxdigit(*p_String) )
          goto LABEL_21;
        ++p_String;
      }
      v24[0] = (__int64)L"a";
      v24[1] = 1LL;
      Src.m128i_i64[0] = (__int64)v10;
      Src.m128i_i32[2] = 0;
      *(__m128i *)v27 = Src;
      JsonBuilder::find<>((__int64)v10, &Src, (__int64)v27, (__m128i *)v24);
      if ( Src.m128i_i32[2] )
      {
        v24[0] = (__int64)L"ext";
        v24[1] = 3LL;
        *(_OWORD *)v27 = *(_OWORD *)v24;
        *(__m128i *)v24 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
          (__int64)this,
          (__int64)&Src,
          (__int64)v24,
          (__m128i *)v27);
        v24[0] = (__int64)L"utc";
        v24[1] = 3LL;
        *(_OWORD *)v27 = *(_OWORD *)v24;
        *(__m128i *)v24 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
          (__int64)this,
          (__int64)v29,
          (__int64)v24,
          (__m128i *)v27);
        std::stoull((wchar_t *)&String, v22, 16LL);
        Src.m128i_i64[0] = v23;
        v24[0] = (__int64)L"shellId";
        v24[1] = 7LL;
        JsonBuilder::AddValue((char **)v10, v27, 0, (__int64)v29, (char **)v24, 0xF6u, 8u, Src.m128i_i8);
LABEL_21:
        std::wstring::_Tidy_deallocate((__int64)&String);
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
      JUMPOUT(0x1802307A5LL);
    }
  }
LABEL_22:
  if ( v35 )
    std::wstring::operator=((__int64)this + 288, (__int64)v34);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveIKeyStorageBufferType(this);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
  if ( a6 )
  {
    if ( v26[0] )
    {
      *(_OWORD *)v29 = *(_OWORD *)v26[0];
      LOBYTE(v30) = 1;
    }
    else
    {
      *(_OWORD *)v29 = 0LL;
      v30 = 0LL;
    }
    *(_OWORD *)v27 = *(_OWORD *)v29;
    v28 = v30;
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(this, *((_BYTE *)this + 976) & 1, (__int128 *)v27);
  }
  std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>((void **)v26);
  std::wstring::_Tidy_deallocate((__int64)v34);
}
