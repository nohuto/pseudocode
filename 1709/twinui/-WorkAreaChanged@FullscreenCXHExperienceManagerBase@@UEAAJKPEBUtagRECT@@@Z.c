/*
 * XREFs of ?WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UEAAJKPEBUtagRECT@@@Z @ 0x18033E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18033D674 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::WorkAreaChanged(
        FullscreenCXHExperienceManagerBase *this,
        __int64 bandID,
        const tagRECT *newWorkArea)
{
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(wil::srwlock *, __int64))(this[-1].m_subscriberLock.m_lock.Value + 48))(
         &this[-1].m_subscriberLock,
         bandID) )
  {
    ntUserViewWrapper.ptr_ = 0LL;
    AcquireSRWLockShared((PSRWLOCK)&this->_rgPublish._celemCapacity);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      &ntUserViewWrapper,
      (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->gap60);
    if ( this != (FullscreenCXHExperienceManagerBase *)-88LL )
      ReleaseSRWLockShared((PSRWLOCK)&this->_rgPublish._celemCapacity);
    if ( ntUserViewWrapper.ptr_ )
    {
      v5 = ntUserViewWrapper.ptr_->SetPosition(ntUserViewWrapper.ptr_, newWorkArea);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x5Du,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ntUserViewWrapper);
  }
  return 0LL;
}
