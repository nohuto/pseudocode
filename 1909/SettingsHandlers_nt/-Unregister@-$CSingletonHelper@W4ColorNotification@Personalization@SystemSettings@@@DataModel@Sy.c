/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015B3EC
 * Callers:
 *     ??1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ @ 0x180066B24 (--1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x180156C80 (--1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ @ 0x180156D14 (--1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_CustomColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180156DE0 (--1ColorSetting_CustomColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180156EB8 (--1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x180156F7C (--1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157360 (--_GColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18015BCC0 (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18015FBDC (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ @ 0x1801610E8 (--1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x1801642D8 (--1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18016CCC0 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801ABFC8 (--1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001F10C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0838 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rsi
  HANDLE EventW; // rbx
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+70h] [rbp+18h] BYREF

  v10 = a2;
  v9 = a1;
  if ( !byte_180369E8A && qword_180369E70 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180369E70, (LPDWORD)&v9);
  v3 = 0;
  EnterCriticalSection(&stru_180369EC0);
  v11 = &stru_180369EC0;
  for ( i = (__int64 *)qword_180369E78; i != &qword_180369E78; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v9 = (_RTL_CRITICAL_SECTION *)&a2[3];
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v9);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  EnterCriticalSection(&stru_180369E90);
  v9 = &stru_180369E90;
  if ( !dword_180369EB8 && (__int64 *)qword_180369E78 == &qword_180369E78 && !byte_180369EF0 && dword_180369F00 >= 0 )
  {
    v3 = 1;
    byte_180369EF0 = 1;
    EventW = qword_180369EE8;
    if ( qword_180369EE8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180369EE8;
    qword_180369EE8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180369EE8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Personalization::g_ColorSingleton + 16))(&SystemSettings::Personalization::g_ColorSingleton);
    byte_180369E8A = 0;
    dword_180369F00 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180369EF8);
    byte_180369EF0 = 0;
    if ( qword_180369EE8 )
      SetEvent(qword_180369EE8);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
