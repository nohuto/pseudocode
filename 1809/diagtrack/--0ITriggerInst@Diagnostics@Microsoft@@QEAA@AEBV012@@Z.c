/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF9A8
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801AF364 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18014AC24 (--0-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801AEF48 (--0-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Micr.c)
 *     ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801AF034 (--0-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 *     ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801AF278 (--0-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF560 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
        Microsoft::Diagnostics::ITriggerInst *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(this, a2);
  *((_QWORD *)this + 48) = &Microsoft::Diagnostics::IHashable::`vftable';
  *((_QWORD *)this + 49) = *((_QWORD *)a2 + 49);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 48) = &Microsoft::Diagnostics::TimeTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  std::wstring::wstring((__int64)this + 400);
  std::wstring::wstring((__int64)this + 432);
  *((_QWORD *)this + 58) = *((_QWORD *)a2 + 58);
  *((_DWORD *)this + 118) = *((_DWORD *)a2 + 118);
  *((_QWORD *)this + 60) = *((_QWORD *)a2 + 60);
  std::vector<_GUID>::vector<_GUID>((void **)this + 61, (__int64)a2 + 488);
  std::vector<_GUID>::vector<_GUID>((void **)this + 64, (__int64)a2 + 512);
  *((_QWORD *)this + 67) = *((_QWORD *)a2 + 67);
  *((_QWORD *)this + 68) = *((_QWORD *)a2 + 68);
  *((_DWORD *)this + 138) = *((_DWORD *)a2 + 138);
  std::vector<Microsoft::Diagnostics::AggregateField>::vector<Microsoft::Diagnostics::AggregateField>(
    (_QWORD *)this + 70,
    (_QWORD *)a2 + 70);
  std::vector<JsonIterator>::vector<JsonIterator>((_QWORD *)this + 73, (_QWORD *)a2 + 73);
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
    (__int64 *)this + 76,
    (__int64 *)a2 + 76);
  *((_DWORD *)this + 158) = *((_DWORD *)a2 + 158);
  *((_QWORD *)this + 80) = *((_QWORD *)a2 + 80);
  return this;
}
