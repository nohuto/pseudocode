/*
 * XREFs of ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0P@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0P@$$CB_W@Z @ 0x1800F8BFC
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800FCE30 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@?$_Ref_count_obj@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAY0BG@$$CB_W@Z @ 0x1800F7F88 (--$-0AEBU_GUID@@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@-$_Ref_cou.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 v7; // rax
  void *v9; // [rsp+48h] [rbp+10h]

  v9 = operator new(0x98uLL);
  v7 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>(
         (__int64)v9,
         (__int64)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid,
         a3,
         a4);
  *a1 = v7 + 16;
  a1[1] = v7;
  return a1;
}
