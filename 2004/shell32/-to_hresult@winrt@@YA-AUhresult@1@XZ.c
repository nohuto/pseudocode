/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1801E0888
 * Callers:
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___::Invoke_::_1_::catch$0 @ 0x18011FA3C (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool___lambda_.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199___::Invoke_::_1_::catch$0 @ 0x1801DDB2C (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18012BF0F (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall winrt::to_hresult(_DWORD *a1)
{
  _BYTE *v3; // rbp
  int *v4; // rbx
  __int64 v5; // rax
  OLECHAR *v6; // rcx
  HSTRING v7; // rcx
  _BYTE *v8; // rbp
  OLECHAR *v9; // rcx
  HSTRING v10; // rcx
  _BYTE *v11; // rbp
  OLECHAR *v12; // rcx
  HSTRING v13; // rcx
  _BYTE *v14; // rbp
  __int64 v15; // rax
  OLECHAR *v16; // rcx
  HSTRING v17; // rcx
  _BYTE *v18; // rdx
  _BYTE *v19; // rdx
  _BYTE *v20; // rdx
  _BYTE *v21; // rdx
  _BYTE *v22; // rdx
  _BYTE *v23; // rdx
  _BYTE v24[88]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v25; // [rsp+58h] [rbp-30h] BYREF
  const wil::ResultException *v26; // [rsp+60h] [rbp-28h] BYREF
  const std::out_of_range *v27; // [rsp+68h] [rbp-20h] BYREF
  const std::invalid_argument *v28; // [rsp+70h] [rbp-18h] BYREF
  const std::exception *v29; // [rsp+78h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v31; // [rsp+90h] [rbp+8h]

  if ( !winrt_to_hresult_handler )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v25 )
    {
      v18 = v24;
      winrt::hresult_error::to_abi(*((_QWORD *)v18 + 11), *((_DWORD **)v18 + 18));
      return (_DWORD *)v31;
    }
    catch ( const wil::ResultException *v26 )
    {
      v19 = v24;
      v3 = v19;
      v4 = (int *)*((_QWORD *)v19 + 12);
      *((_QWORD *)v19 + 19) = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v4 + 8LL))(v4);
      *((_QWORD *)v3 + 7) = *(_QWORD *)winrt::to_hstring<char const *,void>((WCHAR *)v3 + 80, (const CHAR **)v3 + 19);
      v5 = winrt::hresult_error::hresult_error((__int64)(v3 + 32), v4[7]);
      winrt::hresult_error::to_abi(v5, *((_DWORD **)v3 + 18));
      if ( *((_QWORD *)v3 + 6) )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v3 + 6);
      v6 = (OLECHAR *)*((_QWORD *)v3 + 4);
      if ( v6 )
      {
        SysFreeString_0(v6);
        *((_QWORD *)v3 + 4) = 0LL;
      }
      v7 = (HSTRING)*((_QWORD *)v3 + 20);
      if ( v7 )
        WindowsDeleteString_0(v7);
      return (_DWORD *)v31;
    }
    catch ( std::bad_alloc )
    {
      v20 = v24;
      **((_DWORD **)v20 + 18) = -2147024882;
      return (_DWORD *)v31;
    }
    catch ( const std::out_of_range *v27 )
    {
      v21 = v24;
      v8 = v21;
      *((_QWORD *)v21 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v21 + 13) + 8LL))(*((_QWORD *)v21 + 13));
      *((_QWORD *)v8 + 7) = *(_QWORD *)winrt::to_hstring<char const *,void>((WCHAR *)v8 + 80, (const CHAR **)v8 + 19);
      winrt::hresult_error::hresult_error((__int64)(v8 + 32), winrt::impl::error_out_of_bounds);
      winrt::hresult_error::to_abi((__int64)(v8 + 32), *((_DWORD **)v8 + 18));
      if ( *((_QWORD *)v8 + 6) )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v8 + 6);
      v9 = (OLECHAR *)*((_QWORD *)v8 + 4);
      if ( v9 )
      {
        SysFreeString_0(v9);
        *((_QWORD *)v8 + 4) = 0LL;
      }
      v10 = (HSTRING)*((_QWORD *)v8 + 20);
      if ( v10 )
        WindowsDeleteString_0(v10);
      return (_DWORD *)v31;
    }
    catch ( const std::invalid_argument *v28 )
    {
      v22 = v24;
      v11 = v22;
      *((_QWORD *)v22 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v22 + 14) + 8LL))(*((_QWORD *)v22 + 14));
      *((_QWORD *)v11 + 7) = *(_QWORD *)winrt::to_hstring<char const *,void>((WCHAR *)v11 + 80, (const CHAR **)v11 + 19);
      winrt::hresult_error::hresult_error((__int64)(v11 + 32), winrt::impl::error_invalid_argument);
      winrt::hresult_error::to_abi((__int64)(v11 + 32), *((_DWORD **)v11 + 18));
      if ( *((_QWORD *)v11 + 6) )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v11 + 6);
      v12 = (OLECHAR *)*((_QWORD *)v11 + 4);
      if ( v12 )
      {
        SysFreeString_0(v12);
        *((_QWORD *)v11 + 4) = 0LL;
      }
      v13 = (HSTRING)*((_QWORD *)v11 + 20);
      if ( v13 )
        WindowsDeleteString_0(v13);
      return (_DWORD *)v31;
    }
    catch ( const std::exception *v29 )
    {
      v23 = v24;
      v14 = v23;
      *((_QWORD *)v23 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v23 + 15) + 8LL))(*((_QWORD *)v23 + 15));
      *((_QWORD *)v14 + 7) = *(_QWORD *)winrt::to_hstring<char const *,void>((WCHAR *)v14 + 80, (const CHAR **)v14 + 19);
      v15 = winrt::hresult_error::hresult_error((__int64)(v14 + 32), winrt::impl::error_fail);
      winrt::hresult_error::to_abi(v15, *((_DWORD **)v14 + 18));
      if ( *((_QWORD *)v14 + 6) )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v14 + 6);
      v16 = (OLECHAR *)*((_QWORD *)v14 + 4);
      if ( v16 )
      {
        SysFreeString_0(v16);
        *((_QWORD *)v14 + 4) = 0LL;
      }
      v17 = (HSTRING)*((_QWORD *)v14 + 20);
      if ( v17 )
        WindowsDeleteString_0(v17);
      return (_DWORD *)v31;
    }
  }
  *a1 = winrt_to_hresult_handler(retaddr);
  return a1;
}
