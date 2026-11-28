/*
 * XREFs of _lambda_f033ad782df0974df90be41cb808f773_::operator() @ 0x1801D335C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_f033ad782df0974df90be41cb808f773___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801D45B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801D45B0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     _lambda_09dcecc6b2c13e99a8131da891b5848d_::operator() @ 0x1801D2E7C (_lambda_09dcecc6b2c13e99a8131da891b5848d_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_f033ad782df0974df90be41cb808f773_::operator()(__int64 a1, __int64 a2, int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  v9 = 0;
  if ( a3 == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 64LL))(
           a2,
           &v10);
    v9 = v5;
  }
  else
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_00000036_0000_0000_c000_000000000046, &v8);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    v5 = v9;
  }
  v6 = lambda_09dcecc6b2c13e99a8131da891b5848d_::operator()(a1, v5, v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  return v6;
}
