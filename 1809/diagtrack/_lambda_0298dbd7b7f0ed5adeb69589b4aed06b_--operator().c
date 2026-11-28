/*
 * XREFs of _lambda_0298dbd7b7f0ed5adeb69589b4aed06b_::operator() @ 0x1800180B8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_0298dbd7b7f0ed5adeb69589b4aed06b__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800192C0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_0298dbd7b7f0ed5adeb69589b4aed06b__0__ea_1800192C0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A0BC8 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_0298dbd7b7f0ed5adeb69589b4aed06b_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  const CHAR *v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  const char *v7; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v9[16]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
  {
    v4 = "Enter";
    if ( !*a2 )
      v4 = "Exit";
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v9, v4);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD265, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *a2 )
  {
    try
    {
      Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(*a1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x206,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v7);
    }
  }
}
