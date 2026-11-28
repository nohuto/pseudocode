/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x18017169C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18003E558 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160D38 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x1801612C4 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAVEventSignatureBuilder@89@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@5AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@std@@PEAUAggregateEventMetadata@89@@Z @ 0x180168D28 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801710B4 (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180171DE8 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180194C98 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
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
  unsigned int v11; // eax
  bool v12; // bl
  void *Block[2]; // [rsp+58h] [rbp-59h] BYREF
  _WORD v14[8]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v15; // [rsp+78h] [rbp-39h]
  __int64 v16; // [rsp+80h] [rbp-31h]
  _QWORD v17[4]; // [rsp+88h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]

  Block[1] = (void *)-2LL;
  JsonBuilder::buffer_reserve(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  v15 = 0LL;
  v16 = 7LL;
  v14[0] = 0;
  Block[0] = 0LL;
  v11 = UtcJsonEtwReader::EventRecordToJson(
          a4,
          (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
          a2,
          a3,
          (__int64)a5,
          (__int64)a6,
          (__int64)v14,
          (__int64)this + 128,
          (__int64)Block,
          ((unsigned __int64)this + 464) & -(__int64)((*((_BYTE *)this + 382) & 1) != 0));
  if ( v11 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      276LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)v11);
    __debugbreak();
  }
  if ( (*((_BYTE *)this + 382) & 1) != 0 )
  {
    Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(this);
    Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(this);
  }
  if ( v15 )
    std::wstring::operator=((_OWORD *)this + 6, (__int64)v14);
  std::wstring::wstring((char *)v17, L"P-ARIA");
  v12 = Microsoft::Diagnostics::Utils::String::IStartsWith((_QWORD *)this + 16, v17);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( v12 )
    *(_WORD *)((char *)this + 49) = 769;
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
  if ( a7 )
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
      this,
      *((_BYTE *)this + 688) & 1,
      (const struct ProcessKey *)Block[0]);
  if ( Block[0] )
    operator delete(Block[0]);
  std::wstring::_Tidy_deallocate((__int64)v14);
}
