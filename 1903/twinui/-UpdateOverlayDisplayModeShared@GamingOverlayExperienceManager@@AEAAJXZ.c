/*
 * XREFs of ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800A8930
 * Callers:
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800A88D8 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800A8904 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FD30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18002FD30.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x180057A0C (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA-AW4GamingOverlayDisplayMode@Ga.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9ffc7d5d21bdb294ca24ca669e129a42___ @ 0x1800A8A00 (Windows--Internal--ComTaskPool--QueueTask__lambda_9ffc7d5d21bdb294ca24ca669e129a42___.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared(GamingOverlayExperienceManager *this)
{
  signed __int64 rawValue; // rax
  signed __int64 v3; // rtt
  int v4; // eax
  Windows::Internal::TaskOptions v5; // edx
  signed __int64 v6; // rax
  unsigned __int64 v7; // rcx
  signed __int64 v8; // rtt
  int v9; // edi
  IApplicationFrameWrapper *ptr; // rcx
  int v12; // eax
  HRESULT v13; // r9d
  unsigned int v14; // edx
  int v15; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared::__l21::<lambda_9ffc7d5d21bdb294ca24ca669e129a42> options; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager> spThis; // [rsp+48h] [rbp+10h]

  spThis.ptr_ = this;
  if ( this )
  {
    rawValue = this->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v3 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
      if ( v3 == rawValue )
        goto LABEL_5;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
  }
LABEL_5:
  v4 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode(this);
  if ( this->m_needToReturnToZBand && v4 != 2 )
  {
    ptr = this->m_appFrameWrapper.ptr_;
    if ( ptr )
    {
      v12 = ptr->SetWindowBand(ptr, 4u);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = v12;
        v14 = 3207;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v13);
        goto LABEL_12;
      }
      v15 = this->m_appFrameWrapper.ptr_->SetFramedView(this->m_appFrameWrapper.ptr_, this->m_viewWrapper.ptr_);
      v9 = v15;
      if ( v15 < 0 )
      {
        v13 = v15;
        v14 = 3208;
        goto LABEL_23;
      }
      this->m_needToReturnToZBand = 0;
    }
  }
  options.spThis.ptr_ = this;
  v6 = this->refCount_.rawValue;
  while ( 1 )
  {
    v7 = (unsigned __int64)v6 >> 63;
    if ( v6 < 0 )
      break;
    LODWORD(v7) = v6 + 1;
    v8 = v6;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, v6 + 1, v6);
    if ( v8 == v6 )
      goto LABEL_9;
  }
  _InterlockedIncrement((volatile signed __int32 *)(2 * v6 + 16));
LABEL_9:
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_9ffc7d5d21bdb294ca24ca669e129a42___(
         (Windows::Internal::TaskApartment)v7,
         v5,
         this->m_comPoolCallingContext,
         &options);
  if ( options.spThis.ptr_ )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(options.spThis.ptr_);
  if ( v9 < 0 )
  {
    v13 = v9;
    v14 = 3216;
    goto LABEL_23;
  }
LABEL_12:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(this);
  return (unsigned int)v9;
}
