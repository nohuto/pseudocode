/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@_N@Z @ 0x1801CC010
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B91B0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BEB60 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@@Z @ 0x180026B68 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800A5888 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B1244 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1880 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CBC78 (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CC84C (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x1801F7D1C (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct UtcJsonEtwReader *a4,
        bool a5)
{
  char *v9; // rax
  unsigned int v10; // eax
  char *v11; // rcx
  __int64 v12; // rax
  void *v13; // [rsp+58h] [rbp-69h] BYREF
  __int128 v14; // [rsp+60h] [rbp-61h] BYREF
  __int64 v15; // [rsp+70h] [rbp-51h]
  __int128 v16; // [rsp+80h] [rbp-41h] BYREF
  __int64 v17; // [rsp+90h] [rbp-31h]
  __int64 v18; // [rsp+A0h] [rbp-21h]
  unsigned int v19[2]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-9h]
  __int64 v21; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  v18 = -2LL;
  JsonBuilder::buffer_reserve(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  v20 = 0LL;
  v21 = 7LL;
  LOWORD(v19[0]) = 0;
  v13 = 0LL;
  v9 = (char *)this + 728;
  if ( *((char *)this + 573) >= 0 )
    v9 = 0LL;
  v10 = UtcJsonEtwReader::EventRecordToJson(
          a4,
          (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
          a2,
          a3,
          (__int64)v19,
          (__int64)this + 320,
          (__int64)&v13,
          (__int64)v9,
          (__int64)this + 32);
  if ( v10 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      292LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)v10);
    __debugbreak();
  }
  if ( *((char *)this + 573) < 0 )
  {
    Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(this);
    Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(this);
  }
  if ( v20 )
    std::wstring::operator=((_OWORD *)this + 18, (__int64)v19);
  v14 = *(_OWORD *)&off_1802A2CD0;
  v11 = (char *)this + 320;
  if ( *((_QWORD *)this + 43) >= 8uLL )
    v11 = (char *)*((_QWORD *)this + 40);
  v12 = *((_QWORD *)this + 42);
  *(_QWORD *)&v16 = v11;
  *((_QWORD *)&v16 + 1) = v12;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v16, &v14) )
    *(_WORD *)((char *)this + 273) = 769;
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
  if ( a5 )
  {
    if ( v13 )
    {
      v14 = *(_OWORD *)v13;
      LOBYTE(v15) = 1;
    }
    else
    {
      v14 = 0uLL;
      v15 = 0LL;
    }
    v16 = v14;
    v17 = v15;
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(this, *((_BYTE *)this + 976) & 1, &v16);
  }
  if ( v13 )
    operator delete(v13);
  std::wstring::_Tidy_deallocate((__int64)v19);
}
