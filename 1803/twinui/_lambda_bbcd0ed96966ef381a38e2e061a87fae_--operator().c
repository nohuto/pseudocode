/*
 * XREFs of _lambda_bbcd0ed96966ef381a38e2e061a87fae_::operator() @ 0x18017C9E0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_bbcd0ed96966ef381a38e2e061a87fae__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18017E9A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_bbcd0ed96966ef381a38e2e061a87fae__0__ea_18017E9A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _lambda_32198d036391be4a3082e6f5732e841c_::operator() @ 0x18017C824 (_lambda_32198d036391be4a3082e6f5732e841c_--operator().c)
 */

__int64 __fastcall lambda_bbcd0ed96966ef381a38e2e061a87fae_::operator()(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+28h] [rbp-19h] BYREF
  __int128 v9; // [rsp+30h] [rbp-11h]
  __int128 v10; // [rsp+40h] [rbp-1h]
  __int64 v11; // [rsp+50h] [rbp+Fh]
  _OWORD v12[2]; // [rsp+58h] [rbp+17h] BYREF
  char v13; // [rsp+78h] [rbp+37h]
  _QWORD v14[2]; // [rsp+80h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v11 = -2LL;
  v4 = a2;
  if ( a2 >= 0 )
  {
    v14[0] = 0LL;
    v14[1] = 0LL;
    *(_QWORD *)&v9 = a1;
    *((_QWORD *)&v9 + 1) = a1 + 8;
    *(_QWORD *)&v10 = v14;
    *((_QWORD *)&v10 + 1) = a1 + 24;
    v12[0] = v9;
    v12[1] = v10;
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v5 = (**a3)(a3, &GUID_81434fba_d3da_4be2_b109_c52512b5584d, &v8);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 48LL))(v8, v14);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 752LL;
    }
    else
    {
      v6 = 751LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v13 = 0;
    lambda_32198d036391be4a3082e6f5732e841c_::operator()((RTL_SRWLOCK ***)v12);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    733LL,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)a2);
  return v4;
}
