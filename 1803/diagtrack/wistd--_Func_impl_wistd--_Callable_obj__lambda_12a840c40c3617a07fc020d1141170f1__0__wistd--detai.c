/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_12a840c40c3617a07fc020d1141170f1__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800506A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005029C (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_12a840c40c3617a07fc020d1141170f1__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A84C, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(*(Microsoft::Diagnostics::AsimovSharedPartAState **)(a1 + 8));
}
