/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CB_W@Z @ 0x1801DEB70
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1801DF564 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x180021938 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FCE78 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char,wchar_t const (&)[33]>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  __m128i v7; // [rsp+30h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+60h] [rbp+18h]

  v8 = operator new(0xA0uLL);
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v7.m128i_i64[0] = (__int64)L"Microsoft-Windows-Kernel-Process";
  v7.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
    (__int64)(v8 + 4),
    &Microsoft::Diagnostics::EventBasedMetadata::k_kernelProcessProviderGuid,
    2048LL,
    *a4,
    &v7,
    0);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    a1,
    (__int64)(v8 + 4),
    (__int64)v8);
  return a1;
}
