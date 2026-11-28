/*
 * XREFs of ?UpdateVisibility@MultitaskingViewVisibilityService@@AEAAXW4MULTITASKING_VIEW_TYPES@@0@Z @ 0x1800DD08C
 * Callers:
 *     ?ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DD080 (-ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DD140 (-ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dc897b16d2ec62a0cb4f80858627a7d___ @ 0x1800DD150 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dc897b16d2ec62a0cb4f80858627a7d___.c)
 */

void __fastcall MultitaskingViewVisibilityService::UpdateVisibility(
        MultitaskingViewVisibilityService *this,
        MULTITASKING_VIEW_TYPES value,
        MULTITASKING_VIEW_TYPES mask)
{
  MULTITASKING_VIEW_TYPES m_hostsVisibility; // ebx
  unsigned int m_taskPoolCallingContext; // r8d
  Windows::Internal::TaskOptions v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  MultitaskingViewVisibilityService::UpdateVisibility::__l5::<lambda_5dc897b16d2ec62a0cb4f80858627a7d> v10; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+68h] [rbp+38h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->m_srwlock.SRWLock_);
  listeners.ptr_ = 0LL;
  this->m_hostsVisibility = mask & value | this->m_hostsVisibility & ~mask;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  if ( (int)CGITRegistrationList::GetCallbackArray(&this->m_eventListeners, &listeners.ptr_) >= 0 )
  {
    m_hostsVisibility = this->m_hostsVisibility;
    v10.listeners = listeners;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v10.listeners);
    m_taskPoolCallingContext = this->m_taskPoolCallingContext;
    v10.mask = mask;
    v10.shown = (m_hostsVisibility & mask) != 0;
    Windows::Internal::ComTaskPool::QueueTask__lambda_5dc897b16d2ec62a0cb4f80858627a7d___(
      v9,
      v8,
      m_taskPoolCallingContext,
      &v10);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10.listeners);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
