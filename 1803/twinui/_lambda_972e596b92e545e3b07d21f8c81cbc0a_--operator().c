/*
 * XREFs of _lambda_972e596b92e545e3b07d21f8c81cbc0a_::operator() @ 0x1800B33FC
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::_)(Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_972e596b92e545e3b07d21f8c81cbc0a___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1800B4360 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1800B4360.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_972e596b92e545e3b07d21f8c81cbc0a_::operator()(__int64 a1, __int64 a2, int a3)
{
  int v5; // ecx
  __int64 v6; // rcx
  _DWORD v8[4]; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+50h] [rbp+20h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0;
  if ( a3 == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v9);
    v10 = v5;
  }
  else
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_00000036_0000_0000_c000_000000000046, &v11);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 64LL))(v11, &v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v5 = v10;
  }
  v8[0] = v5;
  v6 = *(_QWORD *)(a1 + 104);
  LODWORD(v11) = v9;
  if ( !v6 )
    __fastfail(7u);
  return (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v6 + 16LL))(v6, v8, &v11);
}
