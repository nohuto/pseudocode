/*
 * XREFs of ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180209300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D9210 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x180207EEC (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x18020810C (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180209E60 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A7D4 (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseButtonUp(
        CMiracastBannerExperienceManager *this,
        tagPOINT __formal,
        RAW_INPUT_MOUSE_BUTTON button)
{
  bool v4; // zf
  Microsoft::WRL::ComPtr<CMiracastBannerResizeEventArgs> *v5; // rax
  Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *v7; // rcx
  unsigned __int8 v8; // dl
  Microsoft::WRL::ComPtr<CMiracastBannerResizeEventArgs> result; // [rsp+20h] [rbp-18h] BYREF
  bool v11; // [rsp+40h] [rbp+8h] BYREF
  bool v12; // [rsp+58h] [rbp+20h] BYREF

  if ( !BYTE3(this->_ptpDestroyTimer)
    && button == RIMB_LEFT
    && (BYTE5(this->_ptpDestroyTimer) || BYTE6(this->_ptpDestroyTimer)) )
  {
    LODWORD(this->_ptpUnpinnedDismissTimer) = 0;
    v4 = BYTE6(this->_ptpDestroyTimer) == 0;
    BYTE5(this->_ptpDestroyTimer) = 0;
    if ( !v4 )
    {
      CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry((CMiracastBannerExperienceManager *)((char *)this - 16));
      v11 = 0;
      v12 = 0;
      v5 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&result, &v12, &v11);
      ptr = v5->ptr_;
      v5->ptr_ = 0LL;
      v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *)result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v7);
      }
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_spDismissedEventSource.targetsPointerLock_,
        (CMiracastBannerExperienceManager *)((char *)this - 16),
        ptr);
      if ( ptr )
        ptr->Release(ptr);
    }
    v8 = BYTE4(this->_ptpUnpinnedDismissTimer);
    BYTE6(this->_ptpDestroyTimer) = 0;
    CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 16), v8);
  }
  return 0LL;
}
