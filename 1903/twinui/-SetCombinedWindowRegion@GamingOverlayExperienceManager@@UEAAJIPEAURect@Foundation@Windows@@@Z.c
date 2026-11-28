/*
 * XREFs of ?SetCombinedWindowRegion@GamingOverlayExperienceManager@@UEAAJIPEAURect@Foundation@Windows@@@Z @ 0x180255A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800A8904 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801FEA50 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::SetCombinedWindowRegion(
        GamingOverlayExperienceManager *this,
        unsigned int count,
        const __m128i *regions)
{
  _RTL_CRITICAL_SECTION *v6; // r12
  unsigned int v7; // esi
  unsigned int v8; // edx
  CImmersiveShellComponent::ISC_SERVICE *parray; // rbx
  int v10; // eax
  HRESULT v11; // r9d
  unsigned int v12; // edx
  int v13; // eax
  HRGN RectRgn; // rax
  HRGN__ *m_ptr; // rbx
  HRESULT v16; // r9d
  unsigned int v17; // edx
  unsigned int v18; // esi
  __m128 v19; // xmm2
  float v20; // xmm1_4
  HRGN v21; // rax
  unsigned int v22; // edx
  int updated; // eax
  void *retaddr; // [rsp+68h] [rbp+38h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t> > > newHrgn; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> appFrame; // [rsp+80h] [rbp+50h] BYREF
  HWND__ *frameHwnd; // [rsp+88h] [rbp+58h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  if ( !regions )
  {
    v7 = -2147467261;
    v8 = 853;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v7);
    goto LABEL_33;
  }
  parray = this->_rgPublish._parray;
  if ( !parray )
  {
    v7 = -2147418113;
    v8 = 854;
    goto LABEL_5;
  }
  appFrame.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
  v10 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, Microsoft::WRL::ComPtr<IApplicationFrame> *))(*(_QWORD *)&parray->guidService.Data1 + 32LL))(
          parray,
          &appFrame);
  v7 = v10;
  if ( v10 >= 0 )
  {
    frameHwnd = 0LL;
    v13 = appFrame.ptr_->GetFrameWindow(appFrame.ptr_, &frameHwnd);
    v7 = v13;
    if ( v13 < 0 )
    {
      v11 = v13;
      v12 = 862;
      goto LABEL_12;
    }
    if ( !frameHwnd )
    {
      v7 = -2147418113;
      v11 = -2147418113;
      v12 = 863;
      goto LABEL_12;
    }
    newHrgn.m_ptr = 0LL;
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
      &newHrgn,
      RectRgn);
    m_ptr = newHrgn.m_ptr;
    if ( newHrgn.m_ptr )
    {
      v18 = 0;
      if ( count )
      {
        while ( 1 )
        {
          v19 = (__m128)_mm_loadu_si128(regions);
          newHrgn.m_ptr = 0LL;
          v20 = _mm_shuffle_ps(v19, v19, 85).m128_f32[0];
          v21 = CreateRectRgn(
                  (int)v19.m128_f32[0],
                  (int)v20,
                  (int)(float)(_mm_shuffle_ps(v19, v19, 170).m128_f32[0] + v19.m128_f32[0]),
                  (int)(float)(_mm_shuffle_ps(v19, v19, 255).m128_f32[0] + v20));
          wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
            &newHrgn,
            v21);
          if ( !newHrgn.m_ptr )
            break;
          if ( !CombineRgn(m_ptr, m_ptr, newHrgn.m_ptr, 2) )
          {
            v7 = -2147467259;
            v22 = 879;
            goto LABEL_23;
          }
          DeleteObject(newHrgn.m_ptr);
          ++v18;
          ++regions;
          if ( v18 >= count )
            goto LABEL_19;
        }
        v7 = -2147024882;
        v22 = 875;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v7);
        if ( newHrgn.m_ptr )
          DeleteObject(newHrgn.m_ptr);
        goto LABEL_30;
      }
LABEL_19:
      if ( SetWindowRgn(frameHwnd, m_ptr, 1) )
      {
        m_ptr = 0LL;
        updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                    (GamingOverlayExperienceManager *)((char *)this - 128),
                    0);
        v7 = updated;
        if ( updated >= 0 )
        {
          v7 = 0;
LABEL_30:
          if ( m_ptr )
            DeleteObject(m_ptr);
          goto LABEL_32;
        }
        v16 = updated;
        v17 = 887;
      }
      else
      {
        v7 = -2147467259;
        v16 = -2147467259;
        v17 = 882;
      }
    }
    else
    {
      v7 = -2147024882;
      v16 = -2147024882;
      v17 = 867;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v16);
    goto LABEL_30;
  }
  v11 = v10;
  v12 = 858;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v11);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
LABEL_33:
  if ( v6 )
    LeaveCriticalSection(v6);
  return v7;
}
