/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ee8c79e406db69103d3420fd497ea7c0__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call @ 0x1801D7210
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_ee8c79e406db69103d3420fd497ea7c0__long_Microsoft::Diagnostics::IoRequest___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // edi
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, __int64))(*(_QWORD *)(a1 + 8) + 232LL))(
          **(_QWORD **)(a1 + 8),
          **(_QWORD **)(a1 + 16),
          *(_QWORD *)(a2 + 24),
          0LL,
          **(_DWORD **)(a1 + 24),
          **(_DWORD **)(a1 + 24),
          0LL,
          a2 + 48)
    && GetLastError() != 997 )
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x1BA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                           v3);
  }
  return v2;
}
