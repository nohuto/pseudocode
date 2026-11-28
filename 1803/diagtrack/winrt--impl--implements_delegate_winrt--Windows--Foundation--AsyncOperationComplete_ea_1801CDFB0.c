/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___lambda_bb9242432f2e53a1fd0cd77e6418ca27___::QueryInterface @ 0x1801CDFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000CFC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0free_threaded_marshaler@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@12@@Z @ 0x18007F130 (--0free_threaded_marshaler@impl@winrt@@QEAA@PEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@@.c)
 */

__int64 __fastcall winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___lambda_bb9242432f2e53a1fd0cd77e6418ca27___::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  void *v10; // rax

  v4 = *a2
     - *(_QWORD *)&winrt::impl::guid<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>>::value.Data1;
  if ( *a2 == *(_QWORD *)&winrt::impl::guid<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>>::value.Data1 )
    v4 = a2[1]
       - *(_QWORD *)winrt::impl::guid<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>>::value.Data4;
  v6 = 0LL;
  if ( !v4 )
    goto LABEL_17;
  v7 = *a2 - *(_QWORD *)&winrt::impl::guid<winrt::Windows::Foundation::IUnknown>::value.Data1;
  if ( *a2 == *(_QWORD *)&winrt::impl::guid<winrt::Windows::Foundation::IUnknown>::value.Data1 )
    v7 = a2[1] - *(_QWORD *)winrt::impl::guid<winrt::Windows::Foundation::IUnknown>::value.Data4;
  if ( !v7 )
    goto LABEL_17;
  v8 = *a2 - *(_QWORD *)&winrt::impl::guid<IAgileObject>::value.Data1;
  if ( *a2 == *(_QWORD *)&winrt::impl::guid<IAgileObject>::value.Data1 )
    v8 = a2[1] - *(_QWORD *)winrt::impl::guid<IAgileObject>::value.Data4;
  if ( v8 )
  {
    v9 = *a2 - *(_QWORD *)&winrt::impl::guid<IMarshal>::value.Data1;
    if ( *a2 == *(_QWORD *)&winrt::impl::guid<IMarshal>::value.Data1 )
      v9 = a2[1] - *(_QWORD *)winrt::impl::guid<IMarshal>::value.Data4;
    if ( v9 )
    {
      *a3 = 0LL;
      return 2147500034LL;
    }
    else
    {
      v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
        v6 = winrt::impl::free_threaded_marshaler::free_threaded_marshaler((__int64)v10, a1);
      *a3 = v6;
      return v6 == 0 ? 0x8007000E : 0;
    }
  }
  else
  {
LABEL_17:
    *a3 = a1;
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 1u);
    return 0LL;
  }
}
