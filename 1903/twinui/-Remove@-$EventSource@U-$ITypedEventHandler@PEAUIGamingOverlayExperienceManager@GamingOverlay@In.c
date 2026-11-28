/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800ABB40
 * Callers:
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_596a309e4d81d046b3586f3f5e8f343d__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable_____ @ 0x1800A9E88 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_596a309e4d81d046b3586f3f5e8f343d__Wind.c)
 *     ?remove_DisplaySizeChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800ABA50 (-remove_DisplaySizeChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_XboxLiveKeyChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800ABAD0 (-remove_XboxLiveKeyChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800610C4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180061104 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x1801A5CD0 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *this,
        EventRegistrationToken token)
{
  Microsoft::WRL::Details::EventTargetArray *v4; // rdi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rax
  Microsoft::WRL::ComPtr<IUnknown> *begin; // rcx
  Microsoft::WRL::Details::EventTargetArray *v7; // rbx
  bool v8; // r12
  __int64 v9; // r13
  _RTL_SRWLOCK *v10; // r13
  int v11; // ebx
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
LABEL_8:
    v11 = 0;
    goto LABEL_9;
  }
  begin = ptr->begin_;
  v7 = 0LL;
  v8 = 0;
  v9 = (char *)ptr->end_ - (char *)begin;
  pNewList.ptr_ = 0LL;
  v10 = (_RTL_SRWLOCK *)((v9 >> 3) - 1);
  targetsPointerLock.sync_ = v10;
  if ( !v10 )
  {
    v8 = begin->ptr_ == (IUnknown *)token.value;
    goto LABEL_4;
  }
  v11 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
          &pNewList.ptr_,
          (unsigned __int64 *)&targetsPointerLock);
  if ( v11 >= 0 )
  {
    v7 = pNewList.ptr_;
    v13 = this->targets_.ptr_->begin_;
    if ( v13 == this->targets_.ptr_->end_ )
    {
LABEL_6:
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
      goto LABEL_8;
    }
    bucketAssists = this->targets_.ptr_->bucketAssists_;
    do
    {
      if ( v8 || (IUnknown *)token.value != v13->ptr_ )
      {
        if ( !v10 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v7, (IImmersiveMonitor *)v13->ptr_, *bucketAssists++);
        v10 = (_RTL_SRWLOCK *)((char *)v10 - 1);
      }
      else
      {
        v8 = 1;
      }
      ++v13;
    }
    while ( v13 != this->targets_.ptr_->end_ );
    v4 = pTempList.ptr_;
LABEL_4:
    if ( v8 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&targetsPointerLock, &this->targetsPointerLock_.SRWLock_);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&pTempList, &this->targets_);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&this->targets_, &pNewList);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&targetsPointerLock);
      v4 = pTempList.ptr_;
      v7 = pNewList.ptr_;
    }
    goto LABEL_6;
  }
  if ( pNewList.ptr_ )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(pNewList.ptr_);
LABEL_9:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&addRemoveLock);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  return (unsigned int)v11;
}
