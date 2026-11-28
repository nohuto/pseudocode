/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x1801DBAA8
 * Callers:
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801DECE8 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     WINRT_GetLastError @ 0x180112E6F (WINRT_GetLastError.c)
 *     WINRT_WaitForSingleObject @ 0x180112FB3 (WINRT_WaitForSingleObject.c)
 *     WINRT_CreateEventW @ 0x18011321A (WINRT_CreateEventW.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801BAFB0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801BB2CC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199___ @ 0x1801DA958 (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Internal--System--Hos.c)
 */

// Hidden C++ exception states: #wind=3
DWORD __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>(
        __int64 **a1)
{
  HANDLE EventW; // rax
  void *v3; // rdi
  signed int LastError; // eax
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  signed int v8; // eax
  DWORD result; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  HANDLE v11[4]; // [rsp+28h] [rbp-20h] BYREF

  EventW = WINRT_CreateEventW(0LL, 1, 0, 0LL);
  v3 = EventW;
  if ( !EventW )
  {
    LastError = WINRT_GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    winrt::throw_hresult(LastError);
  }
  v11[1] = 0LL;
  v11[0] = EventW;
  winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199___(
    &v10,
    v11);
  v5 = *a1;
  v6 = **a1;
  v7 = v10;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v6 + 48))(v5, v10);
  if ( v8 < 0 )
    winrt::throw_hresult(v8);
  result = WINRT_WaitForSingleObject(v3, 0xFFFFFFFF);
  if ( v7 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  return result;
}
