/*
 * XREFs of ?DoWork@GammaFlashAsyncOperation@@MEAAJXZ @ 0x18024DE90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180255544 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GammaFlashAsyncOperation::DoWork(GammaFlashAsyncOperation *this)
{
  int DXGIFactory; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  unsigned int v5; // r15d
  IDXGIFactory *ptr; // rbx
  HRESULT v7; // eax
  HRESULT v8; // r12d
  unsigned int v9; // r14d
  IDXGIAdapter *v10; // rbx
  int v11; // eax
  int v12; // ebx
  void *v13; // rcx
  HRESULT v14; // r9d
  unsigned int v15; // edx
  int v16; // eax
  unsigned int i; // r14d
  unsigned int My_val; // eax
  unsigned int v19; // ett
  Microsoft::WRL::ComPtr<IDXGIFactory> deviceDXGIFactory; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IDXGIOutputPartner> deviceDXGIOutputPartner; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IDXGIOutput> output; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IDXGIAdapter> spAdapter; // [rsp+98h] [rbp+58h] BYREF

  v22 = -2LL;
  deviceDXGIFactory.ptr_ = 0LL;
  deviceDXGIOutputPartner.ptr_ = 0LL;
  spAdapter.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deviceDXGIFactory);
  DXGIFactory = CreateDXGIFactory(&GUID_7b7166ec_21c7_44ae_b21a_c9ae321ae369, (void **)&deviceDXGIFactory.ptr_);
  v3 = DXGIFactory;
  if ( DXGIFactory >= 0 )
  {
    v5 = 0;
    while ( !deviceDXGIOutputPartner.ptr_ )
    {
      ptr = deviceDXGIFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAdapter);
      v7 = ptr->EnumAdapters(ptr, v5, &spAdapter.ptr_);
      v8 = v7;
      if ( v7 >= 0 )
      {
        output.ptr_ = 0LL;
        v9 = 0;
        do
        {
          v10 = spAdapter.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&output);
          v11 = v10->EnumOutputs(v10, v9, &output.ptr_);
          v12 = v11;
          v13 = retaddr;
          if ( v11 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deviceDXGIOutputPartner);
            v16 = output.ptr_->QueryInterface(
                    output.ptr_,
                    &GUID_a6d2316f_af6f_49f0_a8a8_a0c474f10236,
                    (void **)&deviceDXGIOutputPartner);
            v13 = retaddr;
            if ( v16 >= 0 )
              break;
            v14 = v16;
            v15 = 3100;
          }
          else
          {
            v14 = v11;
            v15 = 3098;
          }
          wil::details::in1diag3::_Log_Hr(
            v13,
            v15,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v14);
          ++v9;
        }
        while ( v12 != -2005270526 );
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&output);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xC13u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v7);
      }
      ++v5;
      if ( v8 == -2005270526 )
      {
        if ( !deviceDXGIOutputPartner.ptr_ )
        {
          v3 = -2147467259;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            0xC25u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            -2147467259,
            "Failed to obtain DXGIOutputPartner for gamma flash");
          goto LABEL_25;
        }
        break;
      }
    }
    for ( i = 0; i < this->m_numFlashes; ++i )
    {
      _m_prefetchw(&this->m_isCancelled);
      My_val = this->m_isCancelled._My_val;
      do
      {
        v19 = My_val;
        My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_isCancelled, My_val, My_val);
      }
      while ( v19 != My_val );
      if ( My_val )
        break;
      DXGIFactory = deviceDXGIOutputPartner.ptr_->ModifyGammaControl(
                      deviceDXGIOutputPartner.ptr_,
                      &this->m_scaleRGB,
                      &c_gammaOffset);
      v3 = DXGIFactory;
      if ( DXGIFactory < 0 )
      {
        v4 = 3115;
        goto LABEL_28;
      }
      Sleep(this->m_flashDurationMs);
      DXGIFactory = deviceDXGIOutputPartner.ptr_->ModifyGammaControl(
                      deviceDXGIOutputPartner.ptr_,
                      &c_gammaResetScale,
                      &c_gammaOffset);
      v3 = DXGIFactory;
      if ( DXGIFactory < 0 )
      {
        v4 = 3117;
        goto LABEL_28;
      }
      Sleep(this->m_flashDurationMs);
    }
    v3 = 0;
  }
  else
  {
    v4 = 3086;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      DXGIFactory);
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAdapter);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deviceDXGIOutputPartner);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deviceDXGIFactory);
  return v3;
}
