/*
 * XREFs of _lambda_c4528f1667b96a37aab721e069bff63c_::operator() @ 0x1801F0B80
 * Callers:
 *     wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl(long_IInspectable__)_::operator() @ 0x1801F0F90 (wistd--__function--__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl(long_IInspectab.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _lambda_d03644f63cf6d7f5061fddcca5d63a8b_::operator() @ 0x1801F0E44 (_lambda_d03644f63cf6d7f5061fddcca5d63a8b_--operator().c)
 */

__int64 __fastcall lambda_c4528f1667b96a37aab721e069bff63c_::operator()(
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
      v6 = 716LL;
    }
    else
    {
      v6 = 713LL;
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
      (void *)0x2C6,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)a2);
  }
LABEL_9:
  v11 = 0;
  lambda_d03644f63cf6d7f5061fddcca5d63a8b_::operator()(&v9);
  return v4;
}
