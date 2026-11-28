/*
 * XREFs of _lambda_050321358d1ec5392339db585a966e5b_::operator() @ 0x1800852D0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_050321358d1ec5392339db585a966e5b__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180088B50 (wistd--_Func_impl_wistd--_Callable_obj__lambda_050321358d1ec5392339db585a966e5b__0__ea_180088B50.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180087FEC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_050321358d1ec5392339db585a966e5b_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2,
        __int64 a3,
        const char *a4)
{
  const CHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( (unsigned int)hProvider > 3
      && (qword_1802D0100 & 0x200000400LL) != 0
      && (qword_1802D0108 & 0x200000400LL) == qword_1802D0108 )
    {
      v6 = "Enter";
      if ( !*a2 )
        v6 = "Exit";
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v10, v6);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C5B2, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( *a2 )
      Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x227,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      a4);
  }
}
