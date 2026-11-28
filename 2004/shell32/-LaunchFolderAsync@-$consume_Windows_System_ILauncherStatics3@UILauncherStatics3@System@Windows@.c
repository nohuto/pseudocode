/*
 * XREFs of ?LaunchFolderAsync@?$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@_N@Foundation@Windows@3@AEBUIStorageFolder@Storage@63@AEBUFolderLauncherOptions@System@63@@Z @ 0x18011FAC4
 * Callers:
 *     ??$?RAEBUILauncherStatics3@System@Windows@winrt@@@_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@QEBA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBUILauncherStatics3@System@34@@Z @ 0x18011E7B0 (--$-RAEBUILauncherStatics3@System@Windows@winrt@@@_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@QEB.c)
 *     ??$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@2@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@Z @ 0x18011EA4C (--$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@-$factory_cache_entry@ULauncher@System@W.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801BAC98 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_System_ILauncherStatics3<winrt::Windows::System::ILauncherStatics3>::LaunchFolderAsync(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx
  unsigned int v6; // eax
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = a2;
  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v4 + 56LL))(v4, *a3, *a4, &v8);
  winrt::check_hresult(v6);
  result = a2;
  *a2 = v8;
  return result;
}
