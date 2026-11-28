/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800D7E90
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x180029460 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180223B6C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D92A0 (--0-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Micr.c)
 *     ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D9348 (--0-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 *     ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D941C (--0-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800D94BC (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D97E4 (--0-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
        Microsoft::Diagnostics::ITriggerInst *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(this, a2);
  *((_QWORD *)this + 72) = &Microsoft::Diagnostics::IHashable::`vftable';
  *((_QWORD *)this + 73) = *((_QWORD *)a2 + 73);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 72) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  std::wstring::wstring((__int64)this + 592, (__int64)a2 + 592);
  std::wstring::wstring((__int64)this + 624, (__int64)a2 + 624);
  *((_QWORD *)this + 82) = *((_QWORD *)a2 + 82);
  *((_DWORD *)this + 166) = *((_DWORD *)a2 + 166);
  *((_QWORD *)this + 84) = *((_QWORD *)a2 + 84);
  std::vector<_GUID>::vector<_GUID>((char *)this + 680, (char *)a2 + 680);
  std::vector<_GUID>::vector<_GUID>((char *)this + 704, (char *)a2 + 704);
  *((_QWORD *)this + 91) = *((_QWORD *)a2 + 91);
  *((_QWORD *)this + 92) = *((_QWORD *)a2 + 92);
  *((_DWORD *)this + 186) = *((_DWORD *)a2 + 186);
  std::vector<Microsoft::Diagnostics::AggregateField>::vector<Microsoft::Diagnostics::AggregateField>(
    (char *)this + 752,
    (char *)a2 + 752);
  std::vector<JsonIterator>::vector<JsonIterator>((char *)this + 776, (char *)a2 + 776);
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
    (char *)this + 800,
    (char *)a2 + 800);
  *((_DWORD *)this + 206) = *((_DWORD *)a2 + 206);
  *((_QWORD *)this + 104) = *((_QWORD *)a2 + 104);
  return this;
}
