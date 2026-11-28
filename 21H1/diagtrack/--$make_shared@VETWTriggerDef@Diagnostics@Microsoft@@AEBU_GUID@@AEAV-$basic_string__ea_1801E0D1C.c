/*
 * XREFs of ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0P@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0P@$$CB_W@Z @ 0x1801E0D1C
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1801E14C4 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800317C8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010E454 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
        _QWORD *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  _DWORD *v7; // rbx
  __int64 v8; // rcx
  __m128i v10; // [rsp+20h] [rbp-38h] BYREF
  __m128i v11[2]; // [rsp+30h] [rbp-28h] BYREF

  v7 = operator new(0x98uLL);
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<Microsoft::Diagnostics::DelayActionDef>::`vftable';
  v10.m128i_i64[0] = a4;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(a4 + 2 * v8) );
  v10.m128i_i64[1] = v8;
  v11[0] = *a3;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (__int64)(v7 + 4),
    (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid,
    v11,
    &v10);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    a1,
    (__int64)(v7 + 4),
    (__int64)v7);
  return a1;
}
