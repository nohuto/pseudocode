/*
 * XREFs of _lambda_eb97dd21d1c59f530a6e258aa5c22cf0_::operator() @ 0x1800DF774
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_eb97dd21d1c59f530a6e258aa5c22cf0__&___ptr64_::Run @ 0x1800E9130 (wil--details--functor_wrapper_void__lambda_eb97dd21d1c59f530a6e258aa5c22cf0__-___ptr64_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
int *__fastcall lambda_eb97dd21d1c59f530a6e258aa5c22cf0_::operator()(int **a1)
{
  int *result; // rax
  LPVOID v3; // rbx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v6; // [rsp+60h] [rbp+20h] BYREF
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF

  result = *a1;
  if ( **a1 < 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv) >= 0 )
    {
      v7 = 0LL;
      v3 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      if ( (*(int (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
             v3,
             &IID_ITouchKeyboardExperienceManager,
             &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
             &v7) >= 0 )
      {
        v6 = 0;
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v7 + 24LL))(v7, *((_QWORD *)a1[1] + 2), &v6);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1756LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v4);
        if ( v6 )
          **a1 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    return (int *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return result;
}
