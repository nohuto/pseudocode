/*
 * XREFs of ??1?$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x180206AA4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceProvider___&_unsigned_short_const_(&)[49]__::_1_::dtor$2 @ 0x1802068AD (_Microsoft--WRL--Details--MakeAndInitialize_CDevicesFlowExperienceManager_IInspecta_ea_1802068AD.c)
 *     _CDevicesFlowExperienceManager::s_TimerCallback_::_1_::dtor$0 @ 0x180207C8B (_CDevicesFlowExperienceManager--s_TimerCallback_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_CTargetFileRequest_Microsoft::WRL::WeakRef_&__::_1_::dtor$0 @ 0x18032AE5A (_Microsoft--WRL--Details--Make_CTargetFileRequest_Microsoft--WRL--WeakRef_-__--_1_--dtor$0.c)
 *     _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$0 @ 0x18032CABC (_CFileSavePickerUIBase--OnSaveFileRequested_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180207400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_180207400.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CTargetFileRequest>::~ComPtr<CTargetFileRequest>(
        Microsoft::WRL::ComPtr<CTargetFileRequest> *this)
{
  CTargetFileRequest *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
