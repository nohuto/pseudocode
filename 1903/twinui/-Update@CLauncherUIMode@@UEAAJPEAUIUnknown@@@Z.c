/*
 * XREFs of ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x1801618D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800A5A7C (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJU_GUID@@PEAPEAUIInspectable@@@Z1@Z @ 0x180152064 (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPro.c)
 */

__int64 __fastcall CLauncherUIMode::Update(CLauncherUIMode *this, IUnknown *viewValueSetUnk)
{
  HRESULT v4; // eax
  Microsoft::WRL::Details::Dummy v5; // r8
  unsigned int v6; // ebx
  unsigned int v7; // edx
  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> > v8; // xmm6
  __int64 v9; // rax
  IInspectable *v10; // r8
  IServiceProvider *ptr; // rbx
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> result; // [rsp+40h] [rbp-21h] BYREF
  __int64 v15; // [rsp+48h] [rbp-19h]
  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> > v16; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+68h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v15 = -2LL;
  if ( BYTE4(this->lpVtbl) )
  {
    serviceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
    v4 = viewValueSetUnk->QueryInterface(
           viewValueSetUnk,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           (void **)&serviceProvider);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 295;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "internal\\onecoreuapshell\\private\\inc\\shouldswitchtodesktop.h",
        v4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
      return v6;
    }
    v8 = this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const wchar_t **)&TGP_TARGET_TAB_GROUP_ID, v5);
    v16 = v8;
    v4 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&serviceProvider,
           *(HSTRING__ **)(v9 + 24),
           v10,
           (_GUID *)&v16);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 296;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>(
    (CLauncherUIMode *)((char *)this - 96),
    (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result);
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    serviceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serviceProvider);
    if ( ptr->QueryService(
           ptr,
           (const _GUID *)&SID_UpdateViewValueSet,
           &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836,
           (void **)&serviceProvider.ptr_) >= 0 )
      ((void (__fastcall *)(IServiceProvider *, IUnknown *))serviceProvider.ptr_->QueryService)(
        serviceProvider.ptr_,
        viewValueSetUnk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serviceProvider);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result);
  return 0LL;
}
