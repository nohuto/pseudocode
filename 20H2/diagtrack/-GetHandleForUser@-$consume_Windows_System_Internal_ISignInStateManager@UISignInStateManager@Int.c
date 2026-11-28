/*
 * XREFs of ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA_KAEBUUser@System@Windows@3@@Z @ 0x180186CC4
 * Callers:
 *     ??$call@AEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA_KAEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@Z @ 0x180184C78 (--$call@AEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@-$factory_cache_entry@UUserManager@Inter.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
        _QWORD *a1,
        _QWORD *a2)
{
  int v2; // eax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a1 + 136LL))(*a1, *a2, &v4);
  winrt::check_hresult(v2);
  return v4;
}
