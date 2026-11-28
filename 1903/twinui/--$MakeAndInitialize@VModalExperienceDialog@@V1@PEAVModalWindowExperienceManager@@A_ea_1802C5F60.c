/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@@012@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802C5F60
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802CE330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Ch_ea_1802CE330.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager *,std::shared_ptr<ViewInfoAuto> &,enum ModalExperienceDialogConfigFlags &>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ModalExperienceDialog> > ppvObject,
        ModalWindowExperienceManager **<args_0>,
        std::shared_ptr<ViewInfoAuto> *<args_1>,
        ModalExperienceDialogConfigFlags *<args_2>)
{
  ModalExperienceDialog *ptr; // rcx

  ptr = ppvObject.ptr_->ptr_;
  if ( ptr )
  {
    ppvObject.ptr_->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  return Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager *,std::shared_ptr<ViewInfoAuto> &,enum ModalExperienceDialogConfigFlags &>(
           &ppvObject.ptr_->ptr_,
           <args_0>,
           <args_1>,
           <args_2>);
}
