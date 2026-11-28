/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180123ABC
 * Callers:
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B25C (--1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B2D8 (--1CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B3DC (--1CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x18004B490 (--1CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B51C (--1CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B598 (--1CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B614 (--1CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B690 (--1CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B70C (--1CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180121BCC (--1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x180121C48 (--1CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180121CEC (--1CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001F10C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0838 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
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
  if ( !byte_180368F3A && qword_180368F20 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180368F20, (LPDWORD)&v9);
  v3 = 0;
  EnterCriticalSection(&stru_180368F70);
  v11 = &stru_180368F70;
  for ( i = (__int64 *)qword_180368F28; i != &qword_180368F28; i = (__int64 *)*i )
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
  EnterCriticalSection(&stru_180368F40);
  v9 = &stru_180368F40;
  if ( !dword_180368F68 && (__int64 *)qword_180368F28 == &qword_180368F28 && !byte_180368FA0 && dword_180368FB0 >= 0 )
  {
    v3 = 1;
    byte_180368FA0 = 1;
    EventW = qword_180368F98;
    if ( qword_180368F98 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180368F98;
    qword_180368F98 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180368F98 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(g_KeyboardLogicSingleton + 16))(&g_KeyboardLogicSingleton);
    byte_180368F3A = 0;
    dword_180368FB0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180368FA8);
    byte_180368FA0 = 0;
    if ( qword_180368F98 )
      SetEvent(qword_180368F98);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
