/*
 * XREFs of ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x18020A68C
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1802093F0 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209500 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D9210 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x180207EEC (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x18020810C (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 */

void __fastcall CMiracastBannerExperienceManager::_ResizePopup(CMiracastBannerExperienceManager *this, int mouseX)
{
  int left; // r9d
  int cx; // ecx
  int xMouseDownDelta; // r8d
  int minWidth; // ecx
  bool *p_fButtonsMinimized; // r8
  tagRECT v8; // xmm0
  bool v9; // zf
  int cy; // eax
  int minIconButtonWidth; // ecx
  int ptr; // eax
  Microsoft::WRL::ComPtr<CMiracastBannerResizeEventArgs> *v13; // rax
  Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *v14; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *v15; // rcx
  tagRECT v16; // [rsp+20h] [rbp-10h]
  Microsoft::WRL::ComPtr<CMiracastBannerResizeEventArgs> result; // [rsp+40h] [rbp+10h] BYREF
  bool v18; // [rsp+48h] [rbp+18h] BYREF

  left = this->_rectPopup.left;
  cx = this->_dimensionInfo._monitorDimensions.cx;
  xMouseDownDelta = this->_xMouseDownDelta;
  if ( mouseX <= cx - xMouseDownDelta )
  {
    minWidth = this->_dimensionInfo._minWidth;
    if ( mouseX + xMouseDownDelta - left >= minWidth )
      cx = xMouseDownDelta + mouseX;
    else
      cx = left + minWidth;
  }
  p_fButtonsMinimized = &this->_fButtonsMinimized;
  v16.top = this->_rectPopup.top;
  v16.bottom = this->_rectPopup.bottom;
  v16.right = cx;
  v16.left = left;
  v8 = v16;
  v16.left = cx - this->_hotzoneInfo._dResizeZoneWidth;
  v16.top = this->_rectResizeZone.top;
  v16.right = cx;
  v9 = !this->_fButtonsMinimized;
  v16.bottom = this->_rectResizeZone.bottom;
  cy = this->_dimensionInfo._popupDimensions.cy;
  LODWORD(result.ptr_) = cx - left;
  minIconButtonWidth = this->_dimensionInfo._minIconButtonWidth;
  this->_rectPopup = v8;
  HIDWORD(result.ptr_) = cy;
  ptr = (int)result.ptr_;
  this->_dimensionInfo._popupDimensions = (tagSIZE)result.ptr_;
  this->_rectResizeZone = v16;
  if ( v9 )
  {
    if ( ptr > minIconButtonWidth )
      return;
    *p_fButtonsMinimized = 1;
  }
  else
  {
    if ( ptr <= minIconButtonWidth )
      return;
    *p_fButtonsMinimized = 0;
  }
  v18 = 1;
  v13 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&result, &v18, p_fButtonsMinimized);
  v14 = v13->ptr_;
  v13->ptr_ = 0LL;
  v15 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *)result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v15);
  }
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
    (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_spResizedEventSource,
    this,
    v14);
  if ( v14 )
    v14->Release(v14);
}
