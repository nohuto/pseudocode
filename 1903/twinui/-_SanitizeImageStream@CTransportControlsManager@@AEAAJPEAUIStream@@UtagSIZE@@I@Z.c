/*
 * XREFs of ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180410BAC
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::InternalResumeRT @ 0x18040CF00 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___--InternalR.c)
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x180410AD8 (-_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?s_GetScaledSize@CTransportControlsManager@@CA?AUtagSIZE@@AEBU2@0@Z @ 0x180411178 (-s_GetScaledSize@CTransportControlsManager@@CA-AUtagSIZE@@AEBU2@0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x1804172A4 (CoCreateInstanceWithRestrictedToken.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeImageStream(
        CTransportControlsManager *this,
        IStream *pUntrustedStream,
        tagSIZE sizeDesired,
        unsigned int a4)
{
  IStream *v6; // rdi
  int InstanceWithRestrictedToken; // ebx
  Microsoft::WRL::ComPtr<IImageSanitizationValidator> *p_spImageValidator; // rsi
  const _GUID *v9; // rdx
  const _GUID *v10; // rcx
  IStream_vtbl *v11; // rax
  tagSIZE ScaledSize; // rax
  IStream *ptr; // rcx
  unsigned __int8 *pbImageData; // [rsp+20h] [rbp-30h] BYREF
  tagSIZE sizeOriginal; // [rsp+28h] [rbp-28h] BYREF
  CRPCTimeout timeout; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IStream> spUntrustedStream; // [rsp+80h] [rbp+30h] BYREF
  tagSIZE v19; // [rsp+90h] [rbp+40h] BYREF
  unsigned int cbImageData; // [rsp+98h] [rbp+48h] BYREF

  cbImageData = a4;
  v19 = sizeDesired;
  v6 = 0LL;
  CRPCTimeout::CRPCTimeout(&timeout, 0x3E8u);
  InstanceWithRestrictedToken = 0;
  p_spImageValidator = &this->_spImageValidator;
  if ( !this->_spImageValidator.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spImageValidator);
    InstanceWithRestrictedToken = CoCreateInstanceWithRestrictedToken(v10, v9, (void **)&this->_spImageValidator.ptr_);
  }
  if ( InstanceWithRestrictedToken >= 0 )
  {
    v11 = pUntrustedStream->__vftable;
    spUntrustedStream.ptr_ = 0LL;
    InstanceWithRestrictedToken = v11->Clone(pUntrustedStream, &spUntrustedStream.ptr_);
    if ( InstanceWithRestrictedToken >= 0 )
    {
      InstanceWithRestrictedToken = p_spImageValidator->ptr_->LoadImageStream(
                                      p_spImageValidator->ptr_,
                                      spUntrustedStream.ptr_,
                                      &sizeOriginal);
      if ( InstanceWithRestrictedToken >= 0 )
      {
        ScaledSize = CTransportControlsManager::s_GetScaledSize(&sizeOriginal, &v19);
        InstanceWithRestrictedToken = p_spImageValidator->ptr_->ScaleSourceImage(p_spImageValidator->ptr_, ScaledSize);
        if ( InstanceWithRestrictedToken >= 0 )
        {
          InstanceWithRestrictedToken = p_spImageValidator->ptr_->GetImageStreamData(
                                          p_spImageValidator->ptr_,
                                          &pbImageData,
                                          &cbImageData);
          CBaseRPCTimeout::Disarm(&timeout);
          if ( InstanceWithRestrictedToken >= 0 )
          {
            v6 = SHCreateMemStream(pbImageData, cbImageData);
            InstanceWithRestrictedToken = v6 == 0LL ? 0x8007000E : 0;
            CoTaskMemFree(pbImageData);
          }
        }
      }
    }
    ptr = spUntrustedStream.ptr_;
    if ( spUntrustedStream.ptr_ )
    {
      spUntrustedStream.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  if ( !PostMessageW(this->_hwnd, 0x407u, 0LL, (LPARAM)v6) && v6 )
    v6->Release(v6);
  if ( InstanceWithRestrictedToken < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
      InstanceWithRestrictedToken);
  }
  CBaseRPCTimeout::Disarm(&timeout);
  return (unsigned int)InstanceWithRestrictedToken;
}
