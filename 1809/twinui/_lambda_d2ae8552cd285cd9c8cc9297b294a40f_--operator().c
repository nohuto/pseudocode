/*
 * XREFs of _lambda_d2ae8552cd285cd9c8cc9297b294a40f_::operator() @ 0x1801D9BA4
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_d2ae8552cd285cd9c8cc9297b294a40f__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801DB350 (wistd--_Func_impl_wistd--_Callable_obj__lambda_d2ae8552cd285cd9c8cc9297b294a40f__0__ea_1801DB350.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_7e6e1839d5048327359e77580646b4e8_::operator() @ 0x1801D9A58 (_lambda_7e6e1839d5048327359e77580646b4e8_--operator().c)
 */

__int64 __fastcall lambda_d2ae8552cd285cd9c8cc9297b294a40f_::operator()(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int128 v8; // [rsp+28h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-10h]
  char v11; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v13; // [rsp+80h] [rbp+20h] BYREF
  int v14; // [rsp+88h] [rbp+28h] BYREF
  __int64 v15; // [rsp+98h] [rbp+38h] BYREF

  v4 = a2;
  v15 = 0LL;
  *(_QWORD *)&v8 = a1;
  *((_QWORD *)&v8 + 1) = a1 + 8;
  v9 = v8;
  v10 = &v15;
  if ( a2 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v5 = (**a3)(a3, &GUID_8574bc63_3c17_408e_9408_8a1a9ea81bfa, &v13);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v14);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v15 = ~v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 720LL;
    }
    else
    {
      v6 = 717LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CA,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)a2);
  }
LABEL_9:
  v11 = 0;
  lambda_7e6e1839d5048327359e77580646b4e8_::operator()((RTL_SRWLOCK ***)&v9);
  return v4;
}
