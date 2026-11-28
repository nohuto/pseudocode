/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x1801C5AA0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801B69F0 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B2E24 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B344C (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAVEventSignatureBuilder@89@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@5AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@std@@PEAUAggregateEventMetadata@89@@Z @ 0x1801BC518 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C546C (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C62A4 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x1801EFEF0 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct UtcJsonEtwReader *a4,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a5,
        struct Microsoft::Diagnostics::EventSignatureBuilder *a6,
        bool a7)
{
  char *v11; // rax
  unsigned int v12; // eax
  char *v13; // rcx
  __int64 v14; // rax
  void *v15; // [rsp+58h] [rbp-79h] BYREF
  __int128 v16; // [rsp+60h] [rbp-71h] BYREF
  __int64 v17; // [rsp+70h] [rbp-61h]
  __int128 v18; // [rsp+80h] [rbp-51h] BYREF
  __int64 v19; // [rsp+90h] [rbp-41h]
  __int64 v20; // [rsp+A0h] [rbp-31h]
  _WORD v21[8]; // [rsp+A8h] [rbp-29h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-19h]
  __int64 v23; // [rsp+C0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+47h]

  v20 = -2LL;
  JsonBuilder::buffer_reserve(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  v22 = 0LL;
  v23 = 7LL;
  v21[0] = 0;
  v15 = 0LL;
  v11 = (char *)this + 536;
  if ( *((char *)this + 381) >= 0 )
    v11 = 0LL;
  v12 = UtcJsonEtwReader::EventRecordToJson(
          a4,
          (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
          a2,
          a3,
          (__int64)a5,
          (__int64)a6,
          (__int64)v21,
          (__int64)this + 128,
          (__int64)&v15,
          (__int64)v11);
  if ( v12 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      295LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)v12);
    __debugbreak();
  }
  if ( *((char *)this + 381) < 0 )
  {
    Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(this);
    Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(this);
  }
  if ( v22 )
    std::wstring::operator=((_OWORD *)this + 6, (__int64)v21);
  v16 = *(_OWORD *)&off_1802716C0;
  v13 = (char *)this + 128;
  if ( *((_QWORD *)this + 19) >= 8uLL )
    v13 = (char *)*((_QWORD *)this + 16);
  v14 = *((_QWORD *)this + 18);
  *(_QWORD *)&v18 = v13;
  *((_QWORD *)&v18 + 1) = v14;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v18, &v16) )
    *(_WORD *)((char *)this + 49) = 769;
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
  if ( a7 )
  {
    if ( v15 )
    {
      v16 = *(_OWORD *)v15;
      LOBYTE(v17) = 1;
    }
    else
    {
      v16 = 0u;
      v17 = 0LL;
    }
    v18 = v16;
    v19 = v17;
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(this, *((_BYTE *)this + 784) & 1, &v18);
  }
  if ( v15 )
    operator delete(v15, (const struct std::nothrow_t *)0x10);
  std::wstring::_Tidy_deallocate((__int64)v21);
}
