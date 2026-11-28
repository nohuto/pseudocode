/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180060FC4
 * Callers:
 *     ?add_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UEAAJPEAU?$IEventHandler@_N@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180061890 (-add_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UEAAJPEAU-$IEventHandler@_N.c)
 *     ?Add@?$AgileEventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800A9850 (-Add@-$AgileEventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18005F8A8 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800610C4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180061104 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *this,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *> *delegateInterface,
        void *bucketAssist,
        EventRegistrationToken *token)
{
  Microsoft::WRL::Details::EventTargetArray *v6; // rbx
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx
  __int64 v10; // rcx
  int v11; // edi
  Microsoft::WRL::Details::EventTargetArray *v12; // rax
  Microsoft::WRL::Details::EventTargetArray *v13; // rcx
  void **bucketAssists; // rdi
  IUnknown **i; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive targetsPointerLock; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive addRemoveLock; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> pNewList; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> pTempList; // [rsp+78h] [rbp+48h] BYREF

  token->value = 0LL;
  v6 = 0LL;
  pTempList.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&addRemoveLock, &this->addRemoveLock_.SRWLock_);
  ptr = this->targets_.ptr_;
  pNewList.ptr_ = 0LL;
  if ( ptr )
    v10 = ptr->end_ - ptr->begin_ + 1;
  else
    v10 = 1LL;
  targetsPointerLock.sync_ = (_RTL_SRWLOCK *)v10;
  v11 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
          &pNewList.ptr_,
          (unsigned __int64 *)&targetsPointerLock);
  if ( v11 < 0 )
  {
    if ( pNewList.ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(pNewList.ptr_);
  }
  else
  {
    v12 = this->targets_.ptr_;
    if ( this->targets_.ptr_ )
    {
      bucketAssists = v12->bucketAssists_;
      for ( i = &v12->begin_->ptr_; i != (IUnknown **)v12->end_; ++i )
      {
        Microsoft::WRL::Details::EventTargetArray::AddTail(pNewList.ptr_, *i, *bucketAssists);
        v12 = this->targets_.ptr_;
        ++bucketAssists;
      }
    }
    v13 = pNewList.ptr_;
    token->value = (__int64)delegateInterface;
    Microsoft::WRL::Details::EventTargetArray::AddTail(v13, delegateInterface, bucketAssist);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&targetsPointerLock, &this->targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&pTempList, &this->targets_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&this->targets_, &pNewList);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&targetsPointerLock);
    if ( pNewList.ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(pNewList.ptr_);
    v6 = pTempList.ptr_;
    v11 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&addRemoveLock);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  return (unsigned int)v11;
}
