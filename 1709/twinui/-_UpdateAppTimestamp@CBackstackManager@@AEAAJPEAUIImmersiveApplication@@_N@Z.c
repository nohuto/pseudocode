/*
 * XREFs of ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800577D8
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180057B30 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1801C5BA0 (-OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180057548 (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180057F70 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1800580C0 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1801C69A4 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_UpdateAppTimestamp(
        CBackstackManager *this,
        IImmersiveApplication *pApp,
        bool fShown)
{
  int v3; // edi
  IAppSwitcherNotificationService *ptr; // rcx
  HRESULT (__fastcall *OnAppAddedToSwitcher)(IAppSwitcherNotificationService *, IImmersiveApplication *, APP_SWITCHER_FLAGS); // rax
  IUnknown *v8; // rcx
  _FILETIME v9; // rcx
  IApplicationViewCollection *v10; // rcx
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spAppViewCollection; // [rsp+20h] [rbp-10h] BYREF
  _FILETIME ftNow; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0;
  if ( fShown )
  {
    if ( !this->_cSuspendCount )
    {
      v3 = BackstackHelpers::SetBackstackTimestampForApp(pApp, &BackstackHelpers::s_FILETIME_MAX);
      if ( v3 >= 0 )
      {
        GetSystemTimeAsFileTime(&ftNow);
        v3 = BackstackHelpers::SetActivationTimestampForApp(pApp, &ftNow);
      }
      ptr = this->_spSwitcherNotificationService.ptr_;
      if ( ptr )
      {
        OnAppAddedToSwitcher = ptr->OnAppAddedToSwitcher;
        if ( (char *)OnAppAddedToSwitcher == (char *)CSwitcherNotificationService::OnAppAddedToSwitcher )
          CSwitcherNotificationService::OnAppAddedToSwitcher((CSwitcherNotificationService *)ptr, pApp, ASF_SWITCHLIST);
        else
          OnAppAddedToSwitcher(ptr, pApp, ASF_SWITCHLIST);
      }
    }
    v8 = this->_spunkSite.ptr_;
    spAppViewCollection.ptr_ = 0LL;
    if ( IUnknown_QueryService(
           v8,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           (void **)&spAppViewCollection.ptr_) >= 0 )
    {
      ftNow = 0LL;
      if ( spAppViewCollection.ptr_->GetViewForApplication(spAppViewCollection.ptr_, pApp, (IApplicationView **)&ftNow) >= 0 )
        (*(void (__fastcall **)(_FILETIME, __int64))(**(_QWORD **)&ftNow + 200LL))(ftNow, 1LL);
      v9 = ftNow;
      if ( ftNow )
      {
        ftNow = 0LL;
        (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v9 + 16LL))(v9);
      }
    }
    v10 = spAppViewCollection.ptr_;
    if ( spAppViewCollection.ptr_ )
    {
      spAppViewCollection.ptr_ = 0LL;
      v10->Release(v10);
    }
  }
  else if ( BackstackHelpers::IsBackstackTimestampForApp(pApp, &BackstackHelpers::s_FILETIME_MAX) )
  {
    GetSystemTimeAsFileTime(&ftNow);
    return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(pApp, &ftNow);
  }
  return (unsigned int)v3;
}
