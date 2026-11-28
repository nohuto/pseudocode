/*
 * XREFs of ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x18012AAA4
 * Callers:
 *     ??$?0V?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$00@LanguageFeaturesRegistrar@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@AEAY00$$CBW4PayloadType@@@Z @ 0x180057A60 (--$-0V-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$00@LanguageFeaturesRegistrar@@Q.c)
 * Callees:
 *     ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012B17C (--$_Copy_impl@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  char v5; // [rsp+58h] [rbp+10h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::_Copy_impl<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(&v5, a2, a3, a1);
  return a1;
}
