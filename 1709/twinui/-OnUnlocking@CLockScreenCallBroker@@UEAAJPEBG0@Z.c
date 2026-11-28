/*
 * XREFs of ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x1802D1A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802D1CA0 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802D1F90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::OnUnlocking(
        CLockScreenCallBroker *this,
        const wchar_t *pszAppId,
        const wchar_t *pszArguments)
{
  HRESULT Service; // ebx
  IImmersiveLauncher *ptr; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+38h] [rbp+10h] BYREF

  if ( pszAppId )
  {
    Service = CLockScreenCallBroker::StartCall(this, &GUID_NULL, pszAppId, pszArguments);
    if ( Service >= 0 )
    {
      Release = *(void (**)(void))(**(_QWORD **)&this->_dwLayoutServiceCookie + 128LL);
      goto LABEL_8;
    }
  }
  else
  {
    spLauncher.ptr_ = 0LL;
    Service = IUnknown_QueryService(
                this[-1]._spdcVisualRoot.ptr_,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                (void **)&spLauncher.ptr_);
    if ( Service >= 0 )
    {
      spLauncher.ptr_->DismissSynchronouslyWithoutTransition(spLauncher.ptr_);
      Service = -2147467259;
    }
    CLockScreenCallBroker::_ResetCallState((CLockScreenCallBroker *)((char *)this - 24), None);
    ptr = spLauncher.ptr_;
    if ( spLauncher.ptr_ )
    {
      spLauncher.ptr_ = 0LL;
      Release = (void (*)(void))ptr->Release;
LABEL_8:
      Release();
    }
  }
  return (unsigned int)Service;
}
