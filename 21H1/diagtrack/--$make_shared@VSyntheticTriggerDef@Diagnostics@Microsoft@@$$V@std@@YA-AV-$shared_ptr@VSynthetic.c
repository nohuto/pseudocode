/*
 * XREFs of ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180225724
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180119260 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x18002006C (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800317C8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SyntheticTriggerDef,>(_QWORD *a1)
{
  _DWORD *v2; // rdi
  __int64 *v3; // rdx
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = operator new(0x50uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::SyntheticTriggerDef>::`vftable';
  v3 = &qword_18037EAF0;
  if ( (unsigned __int64)qword_18037EB08 >= 8 )
    v3 = (__int64 *)qword_18037EAF0;
  v5.m128i_i64[0] = (__int64)v3;
  v5.m128i_i64[1] = qword_18037EB00;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)(v2 + 4), &v5, 2);
  *((_QWORD *)v2 + 2) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *((_WORD *)v2 + 36) = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    a1,
    (__int64)(v2 + 4),
    (__int64)v2);
  return a1;
}
