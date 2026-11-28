/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x18011F170
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBU?$IAsyncOperation@_N@Foundation@Windows@1@@Z @ 0x18011F43C (--$wait_get@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBU-$IAsyncOperati.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     WINRT_WaitForSingleObject @ 0x180112FB3 (WINRT_WaitForSingleObject.c)
 *     WINRT_CreateEventW @ 0x18011321A (WINRT_CreateEventW.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___ @ 0x18011E70C (winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool_--AsyncOperationCompletedHandler.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801BAC98 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801BB2CC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAX@Z @ 0x1801DB750 (--$check_pointer@X@winrt@@YAPEAXPEAX@Z.c)
 */

DWORD __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(__int64 **a1)
{
  HANDLE EventW; // rax
  void *v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // eax
  DWORD result; // eax
  HANDLE v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  EventW = WINRT_CreateEventW(0LL, 1, 0, 0LL);
  v3 = (void *)winrt::check_pointer<void>(EventW);
  v9[1] = 0LL;
  v9[0] = v3;
  winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___(
    &v10,
    v9);
  v4 = *a1;
  v5 = **a1;
  v6 = v10;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v5 + 48))(v4, v10);
  winrt::check_hresult(v7);
  result = WINRT_WaitForSingleObject(v3, 0xFFFFFFFF);
  if ( v6 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  return result;
}
