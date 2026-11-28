/*
 * XREFs of ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18003C548
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003C680 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180104860 (-OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x18003C36C (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18003C440 (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18003C800 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18003C950 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_UpdateAppTimestamp(
        CBackstackManager *this,
        struct IImmersiveApplication *a2,
        struct _FILETIME *a3)
{
  int v3; // edi
  const struct _FILETIME *v6; // r8
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, struct IImmersiveApplication *, __int64); // rax
  IUnknown *v9; // rcx
  _FILETIME v10; // rcx
  void *v11; // rcx
  const struct _FILETIME *v13; // r8
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0;
  if ( (_BYTE)a3 )
  {
    if ( !*((_DWORD *)this + 40) )
    {
      v3 = BackstackHelpers::SetBackstackTimestampForApp(
             a2,
             (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
             a3);
      if ( v3 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v3 = BackstackHelpers::SetActivationTimestampForApp(
               a2,
               (struct IImmersiveApplication *)&SystemTimeAsFileTime,
               v6);
      }
      v7 = *((_QWORD *)this + 18);
      if ( v7 )
      {
        v8 = *(void (__fastcall **)(__int64, struct IImmersiveApplication *, __int64))(*(_QWORD *)v7 + 24LL);
        if ( (char *)v8 == (char *)CSwitcherNotificationService::OnAppAddedToSwitcher )
          CSwitcherNotificationService::OnAppAddedToSwitcher(v7, a2, 1LL);
        else
          v8(v7, a2, 1LL);
      }
    }
    v9 = (IUnknown *)*((_QWORD *)this + 2);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v9,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &ppvOut) >= 0 )
    {
      SystemTimeAsFileTime = 0LL;
      if ( (*(int (__fastcall **)(void *, struct IImmersiveApplication *, _FILETIME *))(*(_QWORD *)ppvOut + 56LL))(
             ppvOut,
             a2,
             &SystemTimeAsFileTime) >= 0 )
        (*(void (__fastcall **)(_FILETIME, __int64))(**(_QWORD **)&SystemTimeAsFileTime + 224LL))(
          SystemTimeAsFileTime,
          1LL);
      v10 = SystemTimeAsFileTime;
      if ( SystemTimeAsFileTime )
      {
        SystemTimeAsFileTime = 0LL;
        (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v10 + 16LL))(v10);
      }
    }
    v11 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else if ( BackstackHelpers::IsBackstackTimestampForApp(a2, &BackstackHelpers::s_FILETIME_MAX, a3) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(
                           a2,
                           (struct IImmersiveApplication *)&SystemTimeAsFileTime,
                           v13);
  }
  return (unsigned int)v3;
}
