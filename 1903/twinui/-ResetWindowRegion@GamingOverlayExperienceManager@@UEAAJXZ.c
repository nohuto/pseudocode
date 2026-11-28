/*
 * XREFs of ?ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180255110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800A8904 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x1800A8AC0 (-GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801FEA50 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::ResetWindowRegion(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  unsigned int v3; // edi
  HRESULT v4; // r9d
  unsigned int v5; // edx
  int CurrentDisplayCoordinates; // eax
  HRGN RectRgn; // rax
  HRGN__ *m_ptr; // rbx
  CImmersiveShellComponent::ISC_SERVICE *parray; // rdi
  int updated; // eax
  unsigned int v11; // edx
  HRESULT v12; // r9d
  Microsoft::WRL::ComPtr<IApplicationFrame> appFrame; // [rsp+30h] [rbp-20h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t> > > windowRgn; // [rsp+38h] [rbp-18h] BYREF
  HWND__ *frameHwnd[2]; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  int bottom; // [rsp+80h] [rbp+30h] BYREF
  int top; // [rsp+88h] [rbp+38h] BYREF
  int right; // [rsp+90h] [rbp+40h] BYREF
  int left; // [rsp+98h] [rbp+48h] BYREF

  frameHwnd[1] = (HWND__ *)-2LL;
  v2 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  if ( !this->_rgPublish._parray )
  {
    v3 = -2147418113;
    v4 = -2147418113;
    v5 = 896;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v4);
    goto LABEL_24;
  }
  left = 0;
  top = 0;
  right = 0;
  bottom = 0;
  CurrentDisplayCoordinates = GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(
                                this,
                                &left,
                                &top,
                                &right,
                                &bottom);
  v3 = CurrentDisplayCoordinates;
  if ( CurrentDisplayCoordinates < 0 )
  {
    v4 = CurrentDisplayCoordinates;
    v5 = 900;
    goto LABEL_5;
  }
  windowRgn.m_ptr = 0LL;
  RectRgn = CreateRectRgn(0, 0, right - left, bottom - top);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
    &windowRgn,
    RectRgn);
  m_ptr = windowRgn.m_ptr;
  if ( !windowRgn.m_ptr )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x38Au,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147024882);
    goto LABEL_22;
  }
  appFrame.ptr_ = 0LL;
  parray = this->_rgPublish._parray;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
  updated = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, Microsoft::WRL::ComPtr<IApplicationFrame> *))(*(_QWORD *)&parray->guidService.Data1 + 32LL))(
              parray,
              &appFrame);
  v3 = updated;
  if ( updated < 0 )
  {
    v11 = 910;
LABEL_18:
    v12 = updated;
    goto LABEL_19;
  }
  frameHwnd[0] = 0LL;
  updated = appFrame.ptr_->GetFrameWindow(appFrame.ptr_, frameHwnd);
  v3 = updated;
  if ( updated < 0 )
  {
    v11 = 914;
    goto LABEL_18;
  }
  if ( frameHwnd[0] )
  {
    if ( SetWindowRgn(frameHwnd[0], m_ptr, 1) )
    {
      m_ptr = 0LL;
      updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                  (GamingOverlayExperienceManager *)((char *)this - 128),
                  1);
      v3 = updated;
      if ( updated >= 0 )
      {
        v3 = 0;
        goto LABEL_21;
      }
      v11 = 923;
      goto LABEL_18;
    }
    v3 = -2147467259;
    v12 = -2147467259;
    v11 = 918;
  }
  else
  {
    v3 = -2147418113;
    v12 = -2147418113;
    v11 = 915;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v12);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
LABEL_22:
  if ( m_ptr )
    DeleteObject(m_ptr);
LABEL_24:
  if ( v2 )
    LeaveCriticalSection(v2);
  return v3;
}
