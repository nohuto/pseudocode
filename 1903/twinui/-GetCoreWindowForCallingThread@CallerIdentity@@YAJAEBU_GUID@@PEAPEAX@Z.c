/*
 * XREFs of ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AB040
 * Callers:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800AAFEC (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x1801616F0 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 * Callees:
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AB094 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCallingThread(const _GUID *riid, void **ppv)
{
  HRESULT CoreApplicationForCallingProcess; // ebx
  Windows::ApplicationModel::Core::ICoreApplicationPrivate *v5; // rcx
  Windows::UI::Core::ICoreWindow *ptr; // rcx
  unsigned int dwCallerThreadId; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindow> spWindow; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate> spCoreAppPrivate; // [rsp+58h] [rbp+38h] BYREF

  *ppv = 0LL;
  spCoreAppPrivate.ptr_ = 0LL;
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(
                                       riid,
                                       (void **)&spCoreAppPrivate.ptr_);
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    CoreApplicationForCallingProcess = CoGetCallerTID(&dwCallerThreadId);
    if ( CoreApplicationForCallingProcess >= 0 )
    {
      if ( ((dwCallerThreadId + 1) & 0xFFFFFFFE) == 0 )
        CoreApplicationForCallingProcess = -2147023728;
      if ( CoreApplicationForCallingProcess >= 0 )
      {
        spWindow.ptr_ = 0LL;
        CoreApplicationForCallingProcess = spCoreAppPrivate.ptr_->GetWindowFromThreadId(
                                             spCoreAppPrivate.ptr_,
                                             dwCallerThreadId,
                                             (Windows::UI::Core::ICoreWindow **)&spWindow);
        if ( CoreApplicationForCallingProcess >= 0 )
          CoreApplicationForCallingProcess = spWindow.ptr_->QueryInterface(spWindow.ptr_, riid, ppv);
        ptr = spWindow.ptr_;
        if ( spWindow.ptr_ )
        {
          spWindow.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
    }
  }
  v5 = spCoreAppPrivate.ptr_;
  if ( spCoreAppPrivate.ptr_ )
  {
    spCoreAppPrivate.ptr_ = 0LL;
    v5->Release(v5);
  }
  return (unsigned int)CoreApplicationForCallingProcess;
}
