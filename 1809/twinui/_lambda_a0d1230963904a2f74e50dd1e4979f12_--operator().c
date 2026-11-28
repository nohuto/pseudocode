/*
 * XREFs of _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x180263288
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::_ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___ @ 0x180262A7C (wil--details--ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___--_ScopeExitFn__lambda_a0d1.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180264AF4 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802630E8 (--4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-68h] BYREF
  void *v5[4]; // [rsp+28h] [rbp-60h] BYREF
  void *v6[5]; // [rsp+48h] [rbp-40h] BYREF

  v5[2] = 0LL;
  v4 = 0LL;
  v2 = *a1;
  v5[3] = (void *)7;
  LOWORD(v5[0]) = 0;
  v6[3] = (void *)7;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  InputDialToolInfo::operator=(v2 + 552, (__int64)&v4);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
  *(_BYTE *)(*a1 + 544) = 1;
  result = *a1;
  *(_DWORD *)(*a1 + 624) = 0;
  return result;
}
