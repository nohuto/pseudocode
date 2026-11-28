/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015E018
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18015D998 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D244 (--0-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Micr.c)
 *     ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D310 (--0-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 *     ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D4DC (--0-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D5C4 (--0-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015DBE4 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
        Microsoft::Diagnostics::ITriggerInst *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable';
  std::wstring::wstring((__int64)this + 384, (__int64)a2 + 384);
  *((_QWORD *)this + 52) = *((_QWORD *)a2 + 52);
  *((_DWORD *)this + 106) = *((_DWORD *)a2 + 106);
  *((_QWORD *)this + 54) = *((_QWORD *)a2 + 54);
  std::vector<_GUID>::vector<_GUID>((char **)this + 55, (__int64)a2 + 440);
  *((_QWORD *)this + 58) = *((_QWORD *)a2 + 58);
  *((_QWORD *)this + 59) = *((_QWORD *)a2 + 59);
  *((_DWORD *)this + 120) = *((_DWORD *)a2 + 120);
  std::vector<Microsoft::Diagnostics::AggregateField>::vector<Microsoft::Diagnostics::AggregateField>(
    (_QWORD *)this + 61,
    (_QWORD *)a2 + 61);
  std::vector<JsonIterator>::vector<JsonIterator>((_QWORD *)this + 64, (__int64)a2 + 512);
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
    (__int64 *)this + 67,
    (__int64 *)a2 + 67);
  *((_DWORD *)this + 140) = *((_DWORD *)a2 + 140);
  return this;
}
