/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x180188BC8
 * Callers:
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_8663a497a693d2dfe18c81a3a6ec7fd0___::Invoke_::_1_::catch$0 @ 0x1802BAF10 (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::get_HasCurrent_::_1_::catch$1 @ 0x1802C2F96 (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt--hstring_std.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::GetMany_::_1_::catch$1 @ 0x1802C2FC8 (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_1802C2FC8.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall winrt::to_hresult(_DWORD *a1)
{
  _BYTE *v3; // rbp
  int *v4; // rbx
  __int64 v5; // rax
  _BYTE *v6; // rbp
  _BYTE *v7; // rbp
  _BYTE *v8; // rbp
  __int64 v9; // rax
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  _BYTE *v13; // rdx
  _BYTE *v14; // rdx
  _BYTE *v15; // rdx
  _BYTE v16[88]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v17; // [rsp+58h] [rbp-30h] BYREF
  const wil::ResultException *v18; // [rsp+60h] [rbp-28h] BYREF
  const std::out_of_range *v19; // [rsp+68h] [rbp-20h] BYREF
  const std::invalid_argument *v20; // [rsp+70h] [rbp-18h] BYREF
  const std::exception *v21; // [rsp+78h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v23; // [rsp+90h] [rbp+8h]

  if ( !winrt_to_hresult_handler )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v17 )
    {
      v10 = v16;
      winrt::hresult_error::to_abi(*((_QWORD *)v10 + 11), *((_DWORD **)v10 + 18));
      return (_DWORD *)v23;
    }
    catch ( const wil::ResultException *v18 )
    {
      v11 = v16;
      v3 = v11;
      v4 = (int *)*((_QWORD *)v11 + 12);
      *((_QWORD *)v11 + 19) = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v4 + 8LL))(v4);
      *((_QWORD *)v3 + 7) = *winrt::to_hstring<char const *,void>((_QWORD *)v3 + 20, (const CHAR **)v3 + 19);
      v5 = winrt::hresult_error::hresult_error((__int64)(v3 + 32), v4[7]);
      winrt::hresult_error::to_abi(v5, *((_DWORD **)v3 + 18));
      winrt::hresult_error::~hresult_error((BSTR *)v3 + 4);
      winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)v3 + 20);
      return (_DWORD *)v23;
    }
    catch ( std::bad_alloc )
    {
      v12 = v16;
      **((_DWORD **)v12 + 18) = -2147024882;
      return (_DWORD *)v23;
    }
    catch ( const std::out_of_range *v19 )
    {
      v13 = v16;
      v6 = v13;
      *((_QWORD *)v13 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 13) + 8LL))(*((_QWORD *)v13 + 13));
      *((_QWORD *)v6 + 7) = *winrt::to_hstring<char const *,void>((_QWORD *)v6 + 20, (const CHAR **)v6 + 19);
      winrt::hresult_error::hresult_error((__int64)(v6 + 32), winrt::impl::error_out_of_bounds);
      winrt::hresult_error::to_abi((__int64)(v6 + 32), *((_DWORD **)v6 + 18));
      winrt::hresult_error::~hresult_error((BSTR *)v6 + 4);
      winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)v6 + 20);
      return (_DWORD *)v23;
    }
    catch ( const std::invalid_argument *v20 )
    {
      v14 = v16;
      v7 = v14;
      *((_QWORD *)v14 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 14) + 8LL))(*((_QWORD *)v14 + 14));
      *((_QWORD *)v7 + 7) = *winrt::to_hstring<char const *,void>((_QWORD *)v7 + 20, (const CHAR **)v7 + 19);
      winrt::hresult_error::hresult_error((__int64)(v7 + 32), winrt::impl::error_invalid_argument);
      winrt::hresult_error::to_abi((__int64)(v7 + 32), *((_DWORD **)v7 + 18));
      winrt::hresult_error::~hresult_error((BSTR *)v7 + 4);
      winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)v7 + 20);
      return (_DWORD *)v23;
    }
    catch ( const std::exception *v21 )
    {
      v15 = v16;
      v8 = v15;
      *((_QWORD *)v15 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v15 + 15) + 8LL))(*((_QWORD *)v15 + 15));
      *((_QWORD *)v8 + 7) = *winrt::to_hstring<char const *,void>((_QWORD *)v8 + 20, (const CHAR **)v8 + 19);
      v9 = winrt::hresult_error::hresult_error((__int64)(v8 + 32), winrt::impl::error_fail);
      winrt::hresult_error::to_abi(v9, *((_DWORD **)v8 + 18));
      winrt::hresult_error::~hresult_error((BSTR *)v8 + 4);
      winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)v8 + 20);
      return (_DWORD *)v23;
    }
  }
  *a1 = winrt_to_hresult_handler(retaddr);
  return a1;
}
