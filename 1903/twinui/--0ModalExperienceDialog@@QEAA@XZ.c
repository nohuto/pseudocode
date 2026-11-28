/*
 * XREFs of ??0ModalExperienceDialog@@QEAA@XZ @ 0x1802C7A6C
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802C5E58 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV-$shared_p.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1802C77BC (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@V-$ChainLink@VObjectWithSrwLock@@@Chai.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::ModalExperienceDialog(ModalExperienceDialog *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this->gap10 = &ModalExperienceDialog::`vbtable';
  *(_QWORD *)&this->gap124[4] = 0LL;
  *(_QWORD *)&this->gap124[4] = 0LL;
  *(_QWORD *)&this->gap124[12] = ObjectWithClassName::`vftable';
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>(this);
  this->__vftable = (ModalExperienceDialog_vtbl *)ModalExperienceDialog::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Chaining::IChainLink>'};
  *(_QWORD *)&this->gap5A[6] = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *(_QWORD *)&this->gap5A[14] = ModalExperienceDialog::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)this->_bytes_70 = ModalExperienceDialog::`vftable'{for `IApplicationFrameTitleBarPinButtonHandler'};
  *(_QWORD *)&this->_bytes_70[8] = ModalExperienceDialog::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = *(int *)(*(_QWORD *)this->gap10 + 8LL);
  *(_QWORD *)&this->gap10[v2] = ModalExperienceDialog::`vftable'{for `ObjectWithClassName'};
  *(_QWORD *)this->gapA8 = 0LL;
  *(_QWORD *)&this->gapA8[8] = 0LL;
  *(_QWORD *)this->m_viewInfo = 0LL;
  this->m_modalHelper.m_proxyModalWindow.ptr_ = 0LL;
  this->m_modalHelper.m_popupClient.ptr_ = 0LL;
  this->m_modalHelper.m_modalWindow = 0LL;
  this->m_modalHelper.m_originalOwnerWindow = 0LL;
  this->m_modalHelper.m_ownerWindow = 0LL;
  *(_WORD *)&this->m_modalHelper.m_needToEnableOwner = 0;
  this->m_configFlags = None;
  this->m_isChainInitialized = 0;
  this->m_targetOwnerChainLink.ptr_ = 0LL;
  this->m_popupClient.ptr_ = 0LL;
  this->m_popupClientEventToken.value = 0LL;
  this->m_popupTaskContext = SHTaskPoolGetUniqueContext(v2);
  this->m_dialogSuppressionFlags = None;
  this->m_lightDismissProvider.m_agileRef.ptr_ = 0LL;
  this->m_lightDismissCookie = 0;
}
