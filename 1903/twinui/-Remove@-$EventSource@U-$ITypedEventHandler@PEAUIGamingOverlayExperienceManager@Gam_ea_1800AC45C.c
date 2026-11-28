/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800AC45C
 * Callers:
 *     ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800AC3C0 (-remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@.c)
 *     ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800AC4D0 (-remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2e86144584d6da5baf2c2cbdeb97a0d8__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64___ @ 0x1802497A0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2e86144584d6da5baf2c2cbdeb97a0d8__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_debfac02502718fe98cb3c8e46f2edb5__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int___ @ 0x180249944 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_debfac02502718fe98cb3c8e46f2edb5__Wind.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800610C4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180061104 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x1801A5CD0 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2> > *this,
        EventRegistrationToken token)
{
  Microsoft::WRL::Details::EventTargetArray *v4; // rdi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rax
  int v6; // ebx
  Microsoft::WRL::ComPtr<IUnknown> *begin; // rcx
  Microsoft::WRL::Details::EventTargetArray *v9; // rbx
  bool v10; // r12
  __int64 v11; // r13
  _RTL_SRWLOCK *v12; // r13
  Microsoft::WRL::ComPtr<IUnknown> *v13; // r15
  void **bucketAssists; // rdi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive addRemoveLock; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> pNewList; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> pTempList; // [rsp+80h] [rbp+50h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive targetsPointerLock; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0LL;
  pTempList.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&addRemoveLock, &this->addRemoveLock_.SRWLock_);
  ptr = this->targets_.ptr_;
  if ( !this->targets_.ptr_ )
  {
LABEL_2:
    v6 = 0;
    goto LABEL_3;
  }
  begin = ptr->begin_;
  v9 = 0LL;
  v10 = 0;
  v11 = (char *)ptr->end_ - (char *)begin;
  pNewList.ptr_ = 0LL;
  v12 = (_RTL_SRWLOCK *)((v11 >> 3) - 1);
  targetsPointerLock.sync_ = v12;
  if ( !v12 )
  {
    v10 = begin->ptr_ == (IUnknown *)token.value;
    goto LABEL_20;
  }
  v6 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
         &pNewList.ptr_,
         (unsigned __int64 *)&targetsPointerLock);
  if ( v6 >= 0 )
  {
    v9 = pNewList.ptr_;
    v13 = this->targets_.ptr_->begin_;
    if ( v13 == this->targets_.ptr_->end_ )
    {
LABEL_22:
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9);
      goto LABEL_2;
    }
    bucketAssists = this->targets_.ptr_->bucketAssists_;
    do
    {
      if ( v10 || (IUnknown *)token.value != v13->ptr_ )
      {
        if ( !v12 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v9, (IImmersiveMonitor *)v13->ptr_, *bucketAssists++);
        v12 = (_RTL_SRWLOCK *)((char *)v12 - 1);
      }
      else
      {
        v10 = 1;
      }
      ++v13;
    }
    while ( v13 != this->targets_.ptr_->end_ );
    v4 = pTempList.ptr_;
LABEL_20:
    if ( v10 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&targetsPointerLock, &this->targetsPointerLock_.SRWLock_);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&pTempList, &this->targets_);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&this->targets_, &pNewList);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&targetsPointerLock);
      v4 = pTempList.ptr_;
      v9 = pNewList.ptr_;
    }
    goto LABEL_22;
  }
  if ( pNewList.ptr_ )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(pNewList.ptr_);
LABEL_3:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&addRemoveLock);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  return (unsigned int)v6;
}
