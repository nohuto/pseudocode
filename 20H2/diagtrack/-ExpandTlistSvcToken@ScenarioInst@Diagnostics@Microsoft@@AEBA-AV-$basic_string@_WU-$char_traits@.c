/*
 * XREFs of ?ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EBFA4
 * Callers:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180095A00 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18002EBC8 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801A8FEC (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 */

void *__fastcall Microsoft::Diagnostics::ScenarioInst::ExpandTlistSvcToken(__int64 a1, void *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v3 = *a3;
  LODWORD(v7) = 0;
  v6 = v3;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(&v6, &v7) >= 0 && (_DWORD)v7 )
    std::to_wstring(a2, (unsigned int)v7);
  else
    std::wstring::wstring((__int64)a2, (__int64)qword_180383AA8);
  return a2;
}
