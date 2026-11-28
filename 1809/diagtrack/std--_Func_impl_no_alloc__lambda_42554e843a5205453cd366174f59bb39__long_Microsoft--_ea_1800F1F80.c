/*
 * XREFs of std::_Func_impl_no_alloc__lambda_42554e843a5205453cd366174f59bb39__long_Microsoft::Diagnostics::IoRequest_&___ptr64_::_Do_call @ 0x1800F1F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_42554e843a5205453cd366174f59bb39__long_Microsoft::Diagnostics::IoRequest_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // ebx
  const char *v3; // r9
  struct _WSABUF v5; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  v5.len = *(_DWORD *)(a2 + 32) - *(_DWORD *)(a2 + 24);
  v5.buf = *(CHAR **)(a2 + 24);
  if ( WSARecv(**(_QWORD **)(a1 + 8), &v5, 1u, 0LL, (LPDWORD)(a2 + 16), (LPWSAOVERLAPPED)(a2 + 48), 0LL) == -1
    && GetLastError() != 997 )
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0xBD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                           v3);
  }
  return v2;
}
