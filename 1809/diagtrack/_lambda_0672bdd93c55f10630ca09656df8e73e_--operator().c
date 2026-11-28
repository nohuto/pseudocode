/*
 * XREFs of _lambda_0672bdd93c55f10630ca09656df8e73e_::operator() @ 0x1800DC2E4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0672bdd93c55f10630ca09656df8e73e__void_long_::_Do_call @ 0x1800EA140 (std--_Func_impl_no_alloc__lambda_0672bdd93c55f10630ca09656df8e73e__void_long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_0672bdd93c55f10630ca09656df8e73e_::operator()(__int64 a1, void *a2)
{
  wil::details *v2; // rbx
  int v3; // esi
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0LL;
  v3 = (int)a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    TlgWrite(v5, &unk_1802B0A2B, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  **(_DWORD **)(a1 + 16) = v3;
  if ( *(_QWORD *)a1 )
    v2 = **(wil::details ***)a1;
  wil::details::SetEvent(v2, a2);
}
