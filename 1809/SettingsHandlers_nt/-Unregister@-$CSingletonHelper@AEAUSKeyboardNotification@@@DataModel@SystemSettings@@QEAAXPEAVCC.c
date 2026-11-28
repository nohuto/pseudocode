/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180107C24
 * Callers:
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180039CDC (--1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180039D58 (--1CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180039E5C (--1CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x180039F10 (--1CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180039F9C (--1CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A018 (--1CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A094 (--1CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A110 (--1CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A18C (--1CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180105EA4 (--1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x180105F20 (--1CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180105FC4 (--1CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180096788 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Unregister(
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
  if ( !byte_1803E2FBA && qword_1803E2FA0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803E2FA0, (LPDWORD)&v9);
  v3 = 0;
  EnterCriticalSection(&stru_1803E2FF0);
  v11 = &stru_1803E2FF0;
  for ( i = (__int64 *)qword_1803E2FA8; i != &qword_1803E2FA8; i = (__int64 *)*i )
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
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v9);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  EnterCriticalSection(&stru_1803E2FC0);
  v9 = &stru_1803E2FC0;
  if ( !dword_1803E2FE8 && (__int64 *)qword_1803E2FA8 == &qword_1803E2FA8 && !byte_1803E3020 && dword_1803E3030 >= 0 )
  {
    v3 = 1;
    byte_1803E3020 = 1;
    EventW = qword_1803E3018;
    if ( qword_1803E3018 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803E3018;
    qword_1803E3018 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803E3018 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(g_KeyboardLogicSingleton + 16))(&g_KeyboardLogicSingleton);
    byte_1803E2FBA = 0;
    dword_1803E3030 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803E3028);
    byte_1803E3020 = 0;
    if ( qword_1803E3018 )
      SetEvent(qword_1803E3018);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
