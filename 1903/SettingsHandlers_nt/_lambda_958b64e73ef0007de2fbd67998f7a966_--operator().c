/*
 * XREFs of _lambda_958b64e73ef0007de2fbd67998f7a966_::operator() @ 0x180032CA8
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Devices::Enumeration::DeviceInformationCollection___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation________::_)(Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Enumeration::DeviceInformationCollection____Microsoft::WRL::FtmBase___lambda_958b64e73ef0007de2fbd67998f7a966___1_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1800347B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1800347B0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001E924 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$CallAndHandleErrorsWithReturnType@XV?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@AEAJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@$0A@@details@wil@@YAJAEBV?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@AEAJ$$QEAPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18002CF68 (--$CallAndHandleErrorsWithReturnType@XV-$function@$$A6AXJPEAU-$IVectorView@PEAVDeviceInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_958b64e73ef0007de2fbd67998f7a966_::operator()(
        __int64 a1,
        void (__fastcall ***a2)(__int64, GUID *, __int64 *),
        int a3)
{
  void (__fastcall **v5)(__int64, GUID *, __int64 *); // rbx
  __int64 *v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  int v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  v11 = 0;
  if ( a3 == 1 )
  {
    v11 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, GUID *, __int64 *), __int64 *))(*a2)[8])(a2, &v10);
  }
  else
  {
    v12 = 0LL;
    v5 = *a2;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v12);
    (*v5)((__int64)a2, &GUID_00000036_0000_0000_c000_000000000046, v6);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 64LL))(v12, &v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  v12 = v10;
  v7 = wil::details::CallAndHandleErrorsWithReturnType<void,wistd::function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>,long &,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *,0>(
         a1,
         &v11,
         &v12);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v7;
}
