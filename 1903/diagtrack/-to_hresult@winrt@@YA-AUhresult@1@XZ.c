/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1800887E4
 * Callers:
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::type__lambda_f59df38c62d823988419fafc10567c21___::Invoke_::_1_::catch$0 @ 0x1800159EF (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::System::UserWatcher_winrt::Windows::System::UserChangedEventArgs___::type__lambda_49fb3401e7d838c301cfa18ee2fc5153___::Invoke_::_1_::catch$8 @ 0x180086691 (_winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--System--Use.c)
 *     _winrt::impl::produce_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::Windows::Foundation::Collections::IIterable_winrt::hstring___::First_::_1_::catch$12 @ 0x1801823F7 (_winrt--impl--produce_winrt--impl--scoped_input_iterable_winrt--hstring_std--_Vecto_ea_1801823F7.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::GetMany_::_1_::catch$3 @ 0x18018260B (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt--hstring_std.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::MoveNext_::_1_::catch$3 @ 0x1801828F1 (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_1801828F1.c)
 *     _winrt::impl::root_implements_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::non_agile_winrt::no_weak_ref_winrt::Windows::Foundation::Collections::IIterable_winrt::hstring___::NonDelegatingGetRuntimeClassName_::_1_::catch$11 @ 0x180182969 (_winrt--impl--root_implements_winrt--impl--scoped_input_iterable_winrt--hstring_std--_Vector_con.c)
 *     _winrt::impl::root_implements_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::NonDelegatingGetRuntimeClassName_::_1_::catch$11 @ 0x1801829E1 (_winrt--impl--root_implements_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt--hst.c)
 *     _winrt::impl::root_implements_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::NonDelegatingGetTrustLevel_::_1_::catch$0 @ 0x180182A33 (_winrt--impl--root_implements_winrt--iterable_base_winrt--impl--scoped_input_iterab_ea_180182A33.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::get_Current_::_1_::catch$12 @ 0x18018934A (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_18018934A.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::get_HasCurrent_::_1_::catch$3 @ 0x1801893FD (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_1801893FD.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 */

void __noreturn winrt::to_hresult()
{
  _QWORD *v0; // rbp
  int *v1; // rbx
  __int64 v2; // rax
  OLECHAR *v3; // rcx
  _QWORD *v4; // rbp
  OLECHAR *v5; // rcx
  _QWORD *v6; // rbp
  OLECHAR *v7; // rcx
  _QWORD *v8; // rbp
  __int64 v9; // rax
  OLECHAR *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  _QWORD v16[12]; // [rsp+0h] [rbp-98h] BYREF
  const winrt::hresult_error *v17; // [rsp+60h] [rbp-38h] BYREF
  const wil::ResultException *v18; // [rsp+68h] [rbp-30h] BYREF
  const std::out_of_range *v19; // [rsp+70h] [rbp-28h] BYREF
  const std::invalid_argument *v20; // [rsp+78h] [rbp-20h] BYREF
  const std::exception *v21; // [rsp+80h] [rbp-18h] BYREF
  _DWORD *v22; // [rsp+A0h] [rbp+8h]
  _DWORD *v23; // [rsp+A0h] [rbp+8h]

  v16[11] = -2LL;
  try
  {
    throw;
  }
  catch ( const winrt::hresult_error *v17 )
  {
    winrt::hresult_error::to_abi((__int64)v17, v22);
    return;
  }
  catch ( const wil::ResultException *v18 )
  {
    v12 = v16;
    v0 = v12;
    v1 = (int *)v12[13];
    v12[21] = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v1 + 8LL))(v1);
    v0[7] = *winrt::to_hstring<char const *,void>(v0 + 22, (const CHAR **)v0 + 21);
    v2 = winrt::hresult_error::hresult_error((__int64)(v0 + 4), v1[7]);
    winrt::hresult_error::to_abi(v2, (_DWORD *)v0[20]);
    if ( v0[6] )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v0 + 6);
    v3 = (OLECHAR *)v0[4];
    if ( v3 )
    {
      SysFreeString_0(v3);
      v0[4] = 0LL;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)v0 + 22);
    return;
  }
  catch ( std::bad_alloc )
  {
    *v23 = -2147024882;
    return;
  }
  catch ( const std::out_of_range *v19 )
  {
    v13 = v16;
    v4 = v13;
    v13[21] = (*(__int64 (**)(void))(*(_QWORD *)v13[14] + 8LL))();
    v4[7] = *winrt::to_hstring<char const *,void>(v4 + 22, (const CHAR **)v4 + 21);
    winrt::hresult_error::hresult_error((__int64)(v4 + 4), winrt::impl::error_out_of_bounds);
    winrt::hresult_error::to_abi((__int64)(v4 + 4), (_DWORD *)v4[20]);
    if ( v4[6] )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v4 + 6);
    v5 = (OLECHAR *)v4[4];
    if ( v5 )
    {
      SysFreeString_0(v5);
      v4[4] = 0LL;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)v4 + 22);
    return;
  }
  catch ( const std::invalid_argument *v20 )
  {
    v14 = v16;
    v6 = v14;
    v14[21] = (*(__int64 (**)(void))(*(_QWORD *)v14[15] + 8LL))();
    v6[7] = *winrt::to_hstring<char const *,void>(v6 + 22, (const CHAR **)v6 + 21);
    winrt::hresult_error::hresult_error((__int64)(v6 + 4), winrt::impl::error_invalid_argument);
    winrt::hresult_error::to_abi((__int64)(v6 + 4), (_DWORD *)v6[20]);
    if ( v6[6] )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v6 + 6);
    v7 = (OLECHAR *)v6[4];
    if ( v7 )
    {
      SysFreeString_0(v7);
      v6[4] = 0LL;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)v6 + 22);
    return;
  }
  catch ( const std::exception *v21 )
  {
    v15 = v16;
    v8 = v15;
    v15[21] = (*(__int64 (**)(void))(*(_QWORD *)v15[16] + 8LL))();
    v8[7] = *winrt::to_hstring<char const *,void>(v8 + 22, (const CHAR **)v8 + 21);
    v9 = winrt::hresult_error::hresult_error((__int64)(v8 + 4), winrt::impl::error_fail);
    winrt::hresult_error::to_abi(v9, (_DWORD *)v8[20]);
    if ( v8[6] )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v8 + 6);
    v10 = (OLECHAR *)v8[4];
    if ( v10 )
    {
      SysFreeString_0(v10);
      v8[4] = 0LL;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)v8 + 22);
    return;
  }
  catch ( ... )
  {
    _o_terminate(v11);
    JUMPOUT(0x180088B08LL);
  }
}
