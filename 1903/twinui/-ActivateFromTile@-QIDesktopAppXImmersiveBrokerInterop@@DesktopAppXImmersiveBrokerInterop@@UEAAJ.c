/*
 * XREFs of ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x180194530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18018E8A4 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18018E958 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag__ea_18018E958.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f___::CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f_____lambda_61f6224c0980ca8388a5a985b192704f___ @ 0x180193DA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f___--CTaskW.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x1801941FC (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 *     ?StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x1801949B0 (-StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z.c)
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x180194DCC (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall _ActivateFromTile__QIDesktopAppXImmersiveBrokerInterop__DesktopAppXImmersiveBrokerInterop__UEAAJPEBG00_Z(
        DesktopAppXImmersiveBrokerInterop *this,
        const wchar_t *applicationUserModelId,
        const wchar_t *entryPoint,
        unsigned __int64 arguments)
{
  Windows::Foundation::IUriRuntimeClass *ptr; // rbx
  HRESULT v8; // eax
  const wchar_t *StringRawBuffer; // rax
  int v10; // eax
  HRESULT v11; // eax
  DWORD CurrentThreadId; // edi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  HRESULT v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  MARSHAL_KIND v19; // [rsp+30h] [rbp-2E8h] BYREF
  Microsoft::WRL::Wrappers::HString uriString; // [rsp+38h] [rbp-2E0h] BYREF
  CMarshaledInterface marshalledShellItem; // [rsp+40h] [rbp-2D8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItemToExecute; // [rsp+48h] [rbp-2D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> itemUri; // [rsp+50h] [rbp-2C8h] BYREF
  IUnknown *v24[3]; // [rsp+58h] [rbp-2C0h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v25; // [rsp+70h] [rbp-2A8h] BYREF
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> v26; // [rsp+78h] [rbp-2A0h] BYREF
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile activity; // [rsp+1B0h] [rbp-168h] BYREF
  void *retaddr; // [rsp+318h] [rbp+0h]

  v24[1] = (IUnknown *)-2LL;
  try
  {
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "ImmersiveInterop_ActivateFromTile",
      (bool)entryPoint);
    activity.__vftable = (DesktopAppXProvider::ImmersiveInterop_ActivateFromTile_vtbl *)DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::StartActivity(&activity, applicationUserModelId);
    CreateAppLaunchUriFromComponents(
      &itemUri,
      applicationUserModelId,
      entryPoint,
      (const wchar_t *)(arguments & -(__int64)(arguments != 0)));
    ptr = itemUri.ptr_;
    WindowsDeleteString(0LL);
    uriString.hstr_ = 0LL;
    v8 = ptr->get_AbsoluteUri(ptr, &uriString.hstr_);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x16u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v8);
    shellItemToExecute.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItemToExecute);
    StringRawBuffer = WindowsGetStringRawBuffer(uriString.hstr_, 0LL);
    v10 = SHCreateItemFromParsingName(
            StringRawBuffer,
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&shellItemToExecute.ptr_);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x18u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v10);
    marshalledShellItem.m_marshal.ptr_ = 0LL;
    v19 = MK_STRONG;
    v24[0] = shellItemToExecute.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalledShellItem);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &marshalledShellItem.m_marshal.ptr_,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            v24,
            &v19);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x1Au, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v11);
    v25.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)marshalledShellItem.m_marshal.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &v26,
      &activity);
    v26.__vftable = (wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    CurrentThreadId = GetCurrentThreadId();
    v13 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x150uLL, &std::nothrow);
    v14 = 0LL;
    if ( v13 )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f___::CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f_____lambda_61f6224c0980ca8388a5a985b192704f___(
        v13,
        (__int64)&v25);
      v14 = v15;
    }
    v16 = SHTaskPoolQueueTask(1LL, 16LL, CurrentThreadId);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x33u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v16);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalledShellItem);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItemToExecute);
    WindowsDeleteString(uriString.hstr_);
    uriString.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemUri);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(&activity);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x35u,
                           "shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
                           v17);
  }
  return result;
}
