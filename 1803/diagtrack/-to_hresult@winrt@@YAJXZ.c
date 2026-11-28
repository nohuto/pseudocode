/*
 * XREFs of ?to_hresult@winrt@@YAJXZ @ 0x180082FB8
 * Callers:
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::System::UserWatcher_winrt::Windows::System::UserChangedEventArgs___::type__lambda_49fb3401e7d838c301cfa18ee2fc5153___::Invoke_::_1_::catch$10 @ 0x180080F75 (_winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--System--Use.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::type__lambda_bb9242432f2e53a1fd0cd77e6418ca27___::Invoke_::_1_::catch$4 @ 0x1801CDF7F (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn winrt::to_hresult(winrt *this)
{
  __int64 v1; // rdx
  const CHAR **v2; // rbp
  int *v3; // rbx
  struct IUnknown *v4; // r9
  winrt::hresult_error *v5; // rax
  OLECHAR *v6; // rcx
  HSTRING v7; // rcx
  const CHAR **v8; // rbp
  struct IUnknown *v9; // r9
  OLECHAR *v10; // rcx
  HSTRING v11; // rcx
  const CHAR **v12; // rbp
  struct IUnknown *v13; // r9
  OLECHAR *v14; // rcx
  HSTRING v15; // rcx
  const CHAR **v16; // rbp
  struct IUnknown *v17; // r9
  winrt::hresult_error *v18; // rax
  OLECHAR *v19; // rcx
  HSTRING v20; // rcx
  const CHAR **v21; // rdx
  const CHAR **v22; // rdx
  const CHAR **v23; // rdx
  const CHAR **v24; // rdx
  _QWORD v25[12]; // [rsp+0h] [rbp-98h] BYREF
  const winrt::hresult_error *v26; // [rsp+60h] [rbp-38h] BYREF
  const wil::ResultException *v27; // [rsp+68h] [rbp-30h] BYREF
  const std::out_of_range *v28; // [rsp+70h] [rbp-28h] BYREF
  const std::invalid_argument *v29; // [rsp+78h] [rbp-20h] BYREF
  const std::exception *v30; // [rsp+80h] [rbp-18h] BYREF

  v25[11] = -2LL;
  try
  {
    throw;
  }
  catch ( const winrt::hresult_error *v26 )
  {
    *(_DWORD *)(v1 + 160) = winrt::hresult_error::to_abi(v26);
    return;
  }
  catch ( const wil::ResultException *v27 )
  {
    v21 = (const CHAR **)v25;
    v2 = v21;
    v3 = (int *)v21[13];
    v21[20] = (const CHAR *)(*(__int64 (__fastcall **)(int *))(*(_QWORD *)v3 + 8LL))(v3);
    v2[7] = (const CHAR *)*winrt::to_hstring<char const *,void>(v2 + 21, v2 + 20);
    v5 = winrt::hresult_error::hresult_error(
           (winrt::hresult_error *)(v2 + 4),
           v3[7],
           (const struct winrt::param::hstring *)(v2 + 7),
           v4);
    *((_DWORD *)v2 + 40) = winrt::hresult_error::to_abi(v5);
    if ( v2[6] )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(v2 + 6);
    v6 = (OLECHAR *)v2[4];
    if ( v6 )
    {
      SysFreeString(v6);
      v2[4] = 0LL;
    }
    v7 = (HSTRING)v2[21];
    if ( v7 )
      WindowsDeleteString(v7);
    return;
  }
  catch ( std::bad_alloc )
  {
    return;
  }
  catch ( const std::out_of_range *v28 )
  {
    v22 = (const CHAR **)v25;
    v8 = v22;
    v22[20] = (const CHAR *)(*(__int64 (__fastcall **)(const CHAR *))(*(_QWORD *)v22[14] + 8LL))(v22[14]);
    v8[7] = (const CHAR *)*winrt::to_hstring<char const *,void>(v8 + 21, v8 + 20);
    winrt::hresult_error::hresult_error(
      (winrt::hresult_error *)(v8 + 4),
      -2147483637,
      (const struct winrt::param::hstring *)(v8 + 7),
      v9);
    *((_DWORD *)v8 + 40) = winrt::hresult_error::to_abi((winrt::hresult_error *)(v8 + 4));
    if ( v8[6] )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(v8 + 6);
    v10 = (OLECHAR *)v8[4];
    if ( v10 )
    {
      SysFreeString(v10);
      v8[4] = 0LL;
    }
    v11 = (HSTRING)v8[21];
    if ( v11 )
      WindowsDeleteString(v11);
    return;
  }
  catch ( const std::invalid_argument *v29 )
  {
    v23 = (const CHAR **)v25;
    v12 = v23;
    v23[20] = (const CHAR *)(*(__int64 (__fastcall **)(const CHAR *))(*(_QWORD *)v23[15] + 8LL))(v23[15]);
    v12[7] = (const CHAR *)*winrt::to_hstring<char const *,void>(v12 + 21, v12 + 20);
    winrt::hresult_error::hresult_error(
      (winrt::hresult_error *)(v12 + 4),
      -2147024809,
      (const struct winrt::param::hstring *)(v12 + 7),
      v13);
    *((_DWORD *)v12 + 40) = winrt::hresult_error::to_abi((winrt::hresult_error *)(v12 + 4));
    if ( v12[6] )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(v12 + 6);
    v14 = (OLECHAR *)v12[4];
    if ( v14 )
    {
      SysFreeString(v14);
      v12[4] = 0LL;
    }
    v15 = (HSTRING)v12[21];
    if ( v15 )
      WindowsDeleteString(v15);
    return;
  }
  catch ( const std::exception *v30 )
  {
    v24 = (const CHAR **)v25;
    v16 = v24;
    v24[20] = (const CHAR *)(*(__int64 (__fastcall **)(const CHAR *))(*(_QWORD *)v24[16] + 8LL))(v24[16]);
    v16[7] = (const CHAR *)*winrt::to_hstring<char const *,void>(v16 + 21, v16 + 20);
    v18 = winrt::hresult_error::hresult_error(
            (winrt::hresult_error *)(v16 + 4),
            -2147467259,
            (const struct winrt::param::hstring *)(v16 + 7),
            v17);
    *((_DWORD *)v16 + 40) = winrt::hresult_error::to_abi(v18);
    if ( v16[6] )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(v16 + 6);
    v19 = (OLECHAR *)v16[4];
    if ( v19 )
    {
      SysFreeString(v19);
      v16[4] = 0LL;
    }
    v20 = (HSTRING)v16[21];
    if ( v20 )
      WindowsDeleteString(v20);
    return;
  }
}
