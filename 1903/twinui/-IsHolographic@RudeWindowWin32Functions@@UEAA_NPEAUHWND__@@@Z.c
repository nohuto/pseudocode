/*
 * XREFs of ?IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18009BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall RudeWindowWin32Functions::IsHolographic(RudeWindowWin32Functions *this, HWND__ *window)
{
  unsigned int v2; // edi
  HRESULT v3; // eax
  unsigned int v4; // edx
  HRESULT ActivationFactory; // eax
  HRESULT v6; // ebx
  HRESULT v7; // eax
  IImmersiveWindowManager *ptr; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v10; // [rsp+30h] [rbp-40h] BYREF
  Windows::Internal::Shell::Holographic::UserDisplayContext displayContext; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  displayContext = Monitor;
  v10.ptr_ = 0LL;
  string = 0LL;
  v2 = (unsigned int)window;
  v3 = WindowsCreateStringReference(
         RuntimeClass_Windows_Internal_Shell_Holographic_ContextIdentifier,
         0x34u,
         &hstringHeader,
         &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException(v3, v4);
    __debugbreak();
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_b80ca0d2_a583_4e8b_84c6_fac647a1d771, &v10);
  string = 0LL;
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2Bu,
      "internal\\onecoreuapshell\\inc\\holographicsession.h",
      ActivationFactory);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, _QWORD, _QWORD, Windows::Internal::Shell::Holographic::UserDisplayContext *))v10.ptr_->__vftable[1].AddRef)(
           v10.ptr_,
           v2,
           0LL,
           &displayContext);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x30u, "internal\\onecoreuapshell\\inc\\holographicsession.h", v7);
    ptr = v10.ptr_;
    if ( v10.ptr_ )
    {
      v10.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x8Au,
      "shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanagerfactories.cpp",
      v6);
    return 0;
  }
  return displayContext == HeadMountedDisplay;
}
