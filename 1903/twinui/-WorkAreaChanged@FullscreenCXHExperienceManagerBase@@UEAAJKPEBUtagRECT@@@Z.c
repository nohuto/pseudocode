/*
 * XREFs of ?WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UEAAJKPEBUtagRECT@@@Z @ 0x180308DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802C8AD0 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::WorkAreaChanged(
        FullscreenCXHExperienceManagerBase *this,
        __int64 bandID,
        const tagRECT *newWorkArea)
{
  INtUserViewWrapper *ptr; // rbx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+40h] [rbp+8h] BYREF

  if ( (*((unsigned __int8 (__fastcall **)(wil::srwlock *, __int64))this[-1].m_subscriberLock.m_lock.Ptr + 6))(
         &this[-1].m_subscriberLock,
         bandID) )
  {
    ntUserViewWrapper.ptr_ = 0LL;
    AcquireSRWLockShared((PSRWLOCK)&this->_rgPublish._parrayT);
    Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(
      &ntUserViewWrapper,
      (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->_rgPublish._celemCapacity);
    if ( this != (FullscreenCXHExperienceManagerBase *)-80LL )
      ReleaseSRWLockShared((PSRWLOCK)&this->_rgPublish._parrayT);
    ptr = ntUserViewWrapper.ptr_;
    if ( ntUserViewWrapper.ptr_ )
    {
      v6 = ntUserViewWrapper.ptr_->SetPosition(ntUserViewWrapper.ptr_, newWorkArea);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x5Du,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v6);
    }
    if ( ptr )
      ptr->Release(ptr);
  }
  return 0LL;
}
