/*
 * XREFs of ?GetByUserAndApplicationUserModelId@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUApplication@StateRepository@Internal@Windows@3@AEBUUser@5673@AEBUhstring@param@3@@Z @ 0x18025DB58
 * Callers:
 *     ??$?RAEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@_lambda_4d38b115b7ada471d776127a59eb706f_@@QEBA?AUApplication@StateRepository@Internal@Windows@winrt@@AEBUIApplicationStatics@2345@@Z @ 0x180251EEC (--$-RAEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@_lambda_4d38b115b7ada471d7.c)
 *     ??$call@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AUApplication@StateRepository@Internal@Windows@2@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@Z @ 0x180254BD0 (--$call@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@-$factory_cache_entry@UApplication@State.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::GetByUserAndApplicationUserModelId(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx
  int v6; // eax
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v4 + 240LL))(v4, *a3, *a4, &v8);
  winrt::check_hresult(v6);
  *a2 = v8;
  return a2;
}
