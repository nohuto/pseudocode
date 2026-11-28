/*
 * XREFs of ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18002E894
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18002E4C4 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002EA04 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSwitchThumbnailDeviceManager::_ValidateDevice(CSwitchThumbnailDeviceManager *this)
{
  Microsoft::WRL::ComPtr<ID3D11Device> *p_spD3D11Device; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  IDXGIDevice *ptr; // rbx
  HRESULT v6; // eax
  IDXGIAdapter *v7; // rbx
  HRESULT v8; // eax
  HRESULT v9; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IDXGIDevice> dxgiDevice; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  int isValid; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionDevice> dcompDevice; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IDXGIFactory1> dxgiFactory; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IDXGIAdapter> dxgiAdapter; // [rsp+68h] [rbp+38h] BYREF

  v13 = -2LL;
  if ( this->_spDevice.ptr_ )
  {
    p_spD3D11Device = &this->_spD3D11Device;
    if ( p_spD3D11Device->ptr_ )
    {
      dxgiDevice.ptr_ = 0LL;
      v3 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(
             p_spD3D11Device,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDXGIDevice> >)&dxgiDevice);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x26Au,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          v3);
        goto LABEL_14;
      }
      dxgiAdapter.ptr_ = 0LL;
      ptr = dxgiDevice.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dxgiAdapter);
      v6 = ptr->GetAdapter(ptr, &dxgiAdapter.ptr_);
      v4 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x26Du,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          v6);
        goto LABEL_13;
      }
      dxgiFactory.ptr_ = 0LL;
      v7 = dxgiAdapter.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dxgiFactory);
      v8 = v7->GetParent(v7, &GUID_770aae78_f26f_4dba_a829_253c83d1b387, (void **)&dxgiFactory.ptr_);
      v4 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x270u,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          v8);
        goto LABEL_12;
      }
      if ( !dxgiFactory.ptr_->IsCurrent(dxgiFactory.ptr_) )
      {
        v4 = -2147019873;
        goto LABEL_12;
      }
      dcompDevice.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dcompDevice);
      v9 = this->_spDevice.ptr_->QueryInterface(
             this->_spDevice.ptr_,
             &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
             (void **)&dcompDevice);
      v4 = v9;
      if ( v9 < 0 )
      {
        v11 = 633;
      }
      else
      {
        v9 = dcompDevice.ptr_->CheckDeviceState(dcompDevice.ptr_, &isValid);
        v4 = v9;
        if ( v9 >= 0 )
        {
          if ( isValid )
            v4 = 0;
          else
            v4 = -2147019873;
          goto LABEL_11;
        }
        v11 = 636;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v9);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dcompDevice);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dxgiFactory);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dxgiAdapter);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dxgiDevice);
      return v4;
    }
  }
  return 2147943568LL;
}
