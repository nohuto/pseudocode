/*
 * XREFs of std::_Func_impl_no_alloc__lambda_33924e348944b8628dbd526bc1be52f9__long_Microsoft::Diagnostics::IoRequest_&___ptr64_::_Do_call @ 0x1800F1EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_33924e348944b8628dbd526bc1be52f9__long_Microsoft::Diagnostics::IoRequest_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  int v4; // eax
  CHAR *v5; // r8
  SOCKET *v6; // rax
  const char *v7; // r9
  struct _WSABUF v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(unsigned int *)(a2 + 88);
  v3 = 0;
  v4 = *(_DWORD *)(a2 + 32) - v2;
  v5 = (CHAR *)(*(_QWORD *)(a2 + 24) + v2);
  v9.len = v4 - *(_DWORD *)(a2 + 24);
  v6 = *(SOCKET **)(a1 + 8);
  v9.buf = v5;
  if ( WSARecv(*v6, &v9, 1u, 0LL, (LPDWORD)(a2 + 16), (LPWSAOVERLAPPED)(a2 + 48), 0LL) == -1 && GetLastError() != 997 )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0xDF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                           v7);
  return v3;
}
