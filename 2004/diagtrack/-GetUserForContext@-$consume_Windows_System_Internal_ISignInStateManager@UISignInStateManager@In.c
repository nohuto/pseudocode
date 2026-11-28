/*
 * XREFs of ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA?AUUser@System@Windows@3@_K@Z @ 0x18018F480
 * Callers:
 *     ??$?RAEBUISignInStateManager@Internal@System@Windows@winrt@@@_lambda_fc63bfa0e5c424b989e0c33849965e75_@@QEBA?AUUser@System@Windows@winrt@@AEBUISignInStateManager@Internal@234@@Z @ 0x18018C474 (--$-RAEBUISignInStateManager@Internal@System@Windows@winrt@@@_lambda_fc63bfa0e5c424b989e0c338499.c)
 *     ??$call@AEAV_lambda_fc63bfa0e5c424b989e0c33849965e75_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?AUUser@System@Windows@2@AEAV_lambda_fc63bfa0e5c424b989e0c33849965e75_@@@Z @ 0x18018D478 (--$call@AEAV_lambda_fc63bfa0e5c424b989e0c33849965e75_@@@-$factory_cache_entry@UUserManager@Inter.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rcx
  int v5; // eax
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)v3 + 160LL))(v3, a3, &v7);
  winrt::check_hresult(v5);
  *a2 = v7;
  return a2;
}
