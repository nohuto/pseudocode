/*
 * XREFs of ?GetByUserSid@?$consume_Windows_Internal_StateRepository_IUserStatics@UIUserStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z @ 0x18025F0F8
 * Callers:
 *     ??$call@AEAV_lambda_85d250d348a00166f53cdc8dbce8524e_@@@?$factory_cache_entry@UUser@StateRepository@Internal@Windows@winrt@@UIUserStatics@2345@@impl@winrt@@QEAA?AUUser@StateRepository@Internal@Windows@2@AEAV_lambda_85d250d348a00166f53cdc8dbce8524e_@@@Z @ 0x180256250 (--$call@AEAV_lambda_85d250d348a00166f53cdc8dbce8524e_@@@-$factory_cache_entry@UUser@StateReposit.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IUserStatics<winrt::Windows::Internal::StateRepository::IUserStatics>::GetByUserSid(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 80LL))(v3, *a3, &v7);
  winrt::check_hresult(v5);
  *a2 = v7;
  return a2;
}
