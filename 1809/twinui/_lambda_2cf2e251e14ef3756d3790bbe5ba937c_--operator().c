/*
 * XREFs of _lambda_2cf2e251e14ef3756d3790bbe5ba937c_::operator() @ 0x1801D97F4
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801DB330 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__ea_1801DB330.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_4b2ed999e20f747bc5e63bdcdbbbe2c5_::operator() @ 0x1801D99A4 (_lambda_4b2ed999e20f747bc5e63bdcdbbbe2c5_--operator().c)
 */

__int64 __fastcall lambda_2cf2e251e14ef3756d3790bbe5ba937c_::operator()(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  _BYTE v8[8]; // [rsp+28h] [rbp-29h] BYREF
  __int64 v9; // [rsp+30h] [rbp-21h] BYREF
  int v10; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-11h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-1h] BYREF
  char v13; // [rsp+70h] [rbp+1Fh]
  __int128 v14; // [rsp+78h] [rbp+27h] BYREF
  __int128 v15; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v11[1] = -2LL;
  v4 = a2;
  v11[0] = 0LL;
  v8[0] = 0;
  *(_QWORD *)&v14 = a1;
  *((_QWORD *)&v14 + 1) = a1 + 8;
  *(_QWORD *)&v15 = v11;
  *((_QWORD *)&v15 + 1) = v8;
  v12[0] = v14;
  v12[1] = v15;
  if ( a2 >= 0 )
  {
    v14 = 0uLL;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v5 = (**a3)(a3, &GUID_577bd757_5821_56b8_9807_5520de0e4d2c, &v9);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 48LL))(v9, &v14);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 80LL))(v9, v8);
        v4 = v5;
        if ( v5 >= 0 )
        {
          if ( !v8[0] )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v10);
            v4 = v5;
            if ( v5 < 0 )
            {
              v6 = 767LL;
              goto LABEL_5;
            }
            if ( v10 )
              v11[0] = ~v10;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          v4 = 0;
          goto LABEL_16;
        }
        v6 = 762LL;
      }
      else
      {
        v6 = 761LL;
      }
    }
    else
    {
      v6 = 760LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F3,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)a2);
LABEL_16:
  v13 = 0;
  lambda_4b2ed999e20f747bc5e63bdcdbbbe2c5_::operator()(v12);
  return v4;
}
