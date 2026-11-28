/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1802C8170
 * Callers:
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$2 @ 0x1800DE1A0 (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWindowExperienceManager___std::shared_ptr_ViewInfoAuto__&_enum_ModalExperienceDialogConfigFlags_&__::_1_::dtor$2 @ 0x1802C5F4B (_Microsoft--WRL--Details--MakeAndInitialize_ModalExperienceDialog_ModalExperienceDi_ea_1802C5F4B.c)
 *     _ViewInfo::ViewInfo_::_1_::dtor$3 @ 0x1802C7EBC (_ViewInfo--ViewInfo_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$21 @ 0x1802D65A7 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$21.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802CE330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Ch_ea_1802CE330.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(
        Microsoft::WRL::ComPtr<ModalExperienceDialog> *this)
{
  ModalExperienceDialog *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
