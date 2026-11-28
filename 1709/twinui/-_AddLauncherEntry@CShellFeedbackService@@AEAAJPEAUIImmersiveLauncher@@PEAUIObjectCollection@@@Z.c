/*
 * XREFs of ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x18026DA44
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026C3A0 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x18026D7EC (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CShellFeedbackService::_AddLauncherEntry(
        CShellFeedbackService *this,
        IImmersiveLauncher *pLauncher,
        IObjectCollection *pCollection)
{
  IUnknown *ptr; // rcx
  int Service; // ebx
  CShellFeedbackService *v7; // rcx
  IRealmActivationHistory *v8; // rcx
  Microsoft::WRL::ComPtr<IRealmActivationHistory> spRealmHistory; // [rsp+30h] [rbp+8h] BYREF
  HWND__ *hwndLauncher; // [rsp+48h] [rbp+20h] BYREF

  ptr = this->_spunkSite.ptr_;
  spRealmHistory.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              ptr,
              &IID_IRealmActivationHistory,
              &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
              (void **)&spRealmHistory.ptr_);
  if ( Service >= 0 )
  {
    Service = IUnknown_GetWindow(pLauncher, &hwndLauncher);
    if ( Service >= 0 )
      Service = CShellFeedbackService::_AddClassicAppEntry(v7, hwndLauncher, pCollection);
  }
  v8 = spRealmHistory.ptr_;
  if ( spRealmHistory.ptr_ )
  {
    spRealmHistory.ptr_ = 0LL;
    v8->Release(v8);
  }
  return (unsigned int)Service;
}
