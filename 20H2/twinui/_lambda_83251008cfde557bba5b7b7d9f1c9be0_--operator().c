/*
 * XREFs of _lambda_83251008cfde557bba5b7b7d9f1c9be0_::operator() @ 0x1801D55BC
 * Callers:
 *     _lambda_0085fa0e7c0a912f10cad870ce58c5a5_::operator() @ 0x1801D5350 (_lambda_0085fa0e7c0a912f10cad870ce58c5a5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     _lambda_a599919913ea41add5360341e7ea089a_::operator() @ 0x1801D56C0 (_lambda_a599919913ea41add5360341e7ea089a_--operator().c)
 */

__int64 __fastcall lambda_83251008cfde557bba5b7b7d9f1c9be0_::operator()(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+28h] [rbp-28h] BYREF
  char v9; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v11; // [rsp+70h] [rbp+20h] BYREF
  int v12; // [rsp+78h] [rbp+28h] BYREF
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF

  v4 = a2;
  v13 = 0LL;
  v8[0] = a1;
  v8[1] = a1 + 8;
  v8[2] = &v13;
  if ( a2 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v5 = (**a3)(a3, &GUID_8574bc63_3c17_408e_9408_8a1a9ea81bfa, &v11);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 48LL))(v11, &v12);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v13 = ~v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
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
  v9 = 0;
  lambda_a599919913ea41add5360341e7ea089a_::operator()(v8);
  return v4;
}
