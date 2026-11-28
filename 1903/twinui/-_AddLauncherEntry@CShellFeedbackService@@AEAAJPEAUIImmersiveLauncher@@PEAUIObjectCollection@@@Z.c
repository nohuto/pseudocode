/*
 * XREFs of ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x180232990
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802311D0 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x1802326F0 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellFeedbackService::_AddLauncherEntry(
        CShellFeedbackService *this,
        IImmersiveLauncher *pLauncher,
        IObjectCollection *pCollection)
{
  int Service; // ebx
  CShellFeedbackService *v6; // rcx
  IRealmActivationHistory *ptr; // rcx
  Microsoft::WRL::ComPtr<IRealmActivationHistory> spRealmHistory; // [rsp+40h] [rbp+8h] BYREF
  HWND__ *hwndLauncher; // [rsp+58h] [rbp+20h] BYREF

  spRealmHistory.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IRealmActivationHistory,
              &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
              (void **)&spRealmHistory.ptr_);
  if ( Service >= 0 )
  {
    Service = IUnknown_GetWindow(pLauncher, &hwndLauncher);
    if ( Service >= 0 )
      Service = CShellFeedbackService::_AddClassicAppEntry(v6, hwndLauncher, pCollection);
  }
  ptr = spRealmHistory.ptr_;
  if ( spRealmHistory.ptr_ )
  {
    spRealmHistory.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)Service;
}
