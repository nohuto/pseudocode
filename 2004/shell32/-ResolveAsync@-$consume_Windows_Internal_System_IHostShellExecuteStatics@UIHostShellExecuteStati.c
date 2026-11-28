/*
 * XREFs of ?ResolveAsync@?$consume_Windows_Internal_System_IHostShellExecuteStatics@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@3@AEBUHostShellExecuteRequest@System@Internal@63@@Z @ 0x1801DEC78
 * Callers:
 *     ??$call@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QEAA?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@Z @ 0x1801DB3D8 (--$call@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@-$factory_cache_entry@UHostShellExecute@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801BAFB0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_System_IHostShellExecuteStatics<winrt::Windows::Internal::System::IHostShellExecuteStatics>::ResolveAsync(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  signed int v5; // eax
  _QWORD *result; // rax
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, *a3, &v7);
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  result = a2;
  *a2 = v7;
  return result;
}
