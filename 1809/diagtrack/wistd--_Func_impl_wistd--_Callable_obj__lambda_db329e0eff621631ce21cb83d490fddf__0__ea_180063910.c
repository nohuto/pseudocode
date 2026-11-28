/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_db329e0eff621631ce21cb83d490fddf__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180063910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800632C0 (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800633BC (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_db329e0eff621631ce21cb83d490fddf__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    TlgWrite(v2, &unk_1802AB3E6, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateProductType(*(Microsoft::Diagnostics::AsimovSharedPartAState **)(a1 + 8));
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(*(Microsoft::Diagnostics::AsimovSharedPartAState **)(a1 + 8));
}
