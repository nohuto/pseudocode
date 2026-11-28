/*
 * XREFs of ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209500
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000808C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D9210 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x180207EEC (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x18020810C (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180209E60 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x18020A2FC (-_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x18020A68C (-_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A7D4 (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A904 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020AB38 (-_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020AC60 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020ADBC (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedTouchInput(
        CMiracastBannerExperienceManager *this,
        tagPOINT ptTouch,
        int fPointerDown)
{
  int y; // r14d
  int x; // ebx
  char v7; // al
  bool v8; // zf
  CMiracastBannerExperienceManager *v9; // rbp
  int v10; // eax
  Microsoft::WRL::ComPtr<CMiracastBannerResizeEventArgs> *v11; // rax
  Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *ptr; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *v13; // rcx
  unsigned __int8 v14; // dl
  signed int rawInputProviderCookie; // r8d
  bool v16; // dl
  signed int rawMonitorCookie; // ecx
  bool v18; // di
  char v19; // al
  CMiracastBannerExperienceManager *v20; // rcx
  CSingleViewShellExperience::HideOptions v21; // edx
  Microsoft::WRL::ComPtr<CMiracastBannerResizeEventArgs> result; // [rsp+20h] [rbp-48h] BYREF
  bool v24; // [rsp+70h] [rbp+8h] BYREF
  tagPOINT v25; // [rsp+78h] [rbp+10h]
  bool v26; // [rsp+88h] [rbp+20h] BYREF

  v25 = ptTouch;
  y = ptTouch.y;
  x = ptTouch.x;
  if ( BYTE3(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) )
    goto LABEL_32;
  if ( BYTE4(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) )
    goto LABEL_17;
  v7 = 0;
  if ( fPointerDown
    && ptTouch.x >= SLODWORD(this->c_MiracastBannerDefaultTouchZoneHeightPercentage)
    && ptTouch.x <= this->_rectPopup.left
    && ptTouch.y >= SHIDWORD(this->c_MiracastBannerDefaultTouchZoneHeightPercentage)
    && ptTouch.y <= this->_rectPopup.top )
  {
    WORD2(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) = 257;
    v8 = BYTE2(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) == 0;
    LODWORD(this->_ptpDestroyTimer) = ptTouch.x - this->_rawInputProviderCookie;
    BYTE4(this->_ptpDestroyTimer) = !v8;
    CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 24), 1u);
    v7 = BYTE4(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_);
  }
  if ( v7 )
  {
LABEL_17:
    v9 = (CMiracastBannerExperienceManager *)((char *)this - 24);
  }
  else
  {
    if ( !fPointerDown )
      goto LABEL_32;
    if ( x < this->_rectPopup.right )
      goto LABEL_25;
    if ( x > this->_rectDragZone.left )
      goto LABEL_25;
    if ( y < this->_rectPopup.bottom )
      goto LABEL_25;
    if ( y > this->_rectDragZone.top )
      goto LABEL_25;
    v9 = (CMiracastBannerExperienceManager *)((char *)this - 24);
    v10 = LODWORD(this->_rawInputProvider.ptr_) - x;
    BYTE6(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) = 1;
    v8 = BYTE2(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) == 0;
    LODWORD(this->_ptpDestroyTimer) = v10;
    BYTE4(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) = 1;
    BYTE4(this->_ptpDestroyTimer) = !v8;
    CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 24), 1u);
    if ( !BYTE4(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) )
      goto LABEL_25;
  }
  if ( !fPointerDown )
  {
    LODWORD(this->_ptpDestroyTimer) = 0;
    WORD2(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) = 0;
    if ( BYTE6(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) )
    {
      CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry(v9);
      v24 = 0;
      v26 = 0;
      v11 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&result, &v26, &v24);
      ptr = v11->ptr_;
      v11->ptr_ = 0LL;
      v13 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *)result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v13);
      }
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_spDismissedEventSource,
        v9,
        ptr);
      if ( ptr )
        ptr->Release(ptr);
    }
    v14 = BYTE4(this->_ptpDestroyTimer);
    BYTE6(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) = 0;
    CMiracastBannerExperienceManager::SetPinned(v9, v14);
LABEL_25:
    if ( !fPointerDown )
      goto LABEL_32;
    v9 = (CMiracastBannerExperienceManager *)((char *)this - 24);
  }
  if ( BYTE5(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) )
  {
    CMiracastBannerExperienceManager::_DragPopup(v9, x);
  }
  else
  {
    if ( !BYTE6(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) )
      goto LABEL_32;
    CMiracastBannerExperienceManager::_ResizePopup(v9, x);
  }
  CMiracastBannerExperienceManager::_UpdateViewPosition(v9);
LABEL_32:
  if ( !BYTE2(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) )
  {
    rawInputProviderCookie = this->_rawInputProviderCookie;
    v16 = 0;
    if ( x >= rawInputProviderCookie && x <= SLODWORD(this->_rawInputProvider.ptr_) )
    {
      rawMonitorCookie = this->_rawMonitorCookie;
      if ( y >= rawMonitorCookie )
        v16 = y <= this->_rectDragZone.bottom + rawMonitorCookie;
    }
    v18 = 0;
    if ( x >= rawInputProviderCookie
      && x <= SLODWORD(this->_rawInputProvider.ptr_)
      && y >= (signed int)this->_rawMonitorCookie )
    {
      v18 = y <= SHIDWORD(this->_rawInputProvider.ptr_);
    }
    if ( fPointerDown )
    {
      v19 = BYTE3(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_);
      if ( !v19 )
        goto LABEL_46;
      if ( v16 )
      {
        CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)((char *)this - 24));
        CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 24));
        v19 = BYTE3(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_);
      }
      if ( !v19 )
      {
LABEL_46:
        v20 = (CMiracastBannerExperienceManager *)((char *)this - 24);
        if ( v18 )
        {
          CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer(v20);
        }
        else
        {
          CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(v20);
          CSingleViewShellExperience::Hide((CSingleViewShellExperience *)&this->_dimensionInfo._monitorDimensions, v21);
          BYTE3(this->_hideFlyoutAnimation.m_dummyWindowDWMListener.ptr_) = 1;
        }
      }
    }
  }
  return 0LL;
}
