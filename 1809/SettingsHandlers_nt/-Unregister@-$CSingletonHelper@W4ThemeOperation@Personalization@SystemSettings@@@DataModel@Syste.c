/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019B298
 * Callers:
 *     ??1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ @ 0x180198660 (--1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x180198718 (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ @ 0x180198798 (--1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeSave@Personalization@SystemSettings@@UEAA@XZ @ 0x180198824 (--1ThemeSave@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x18019B93C (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180096788 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C1598 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rsi
  HANDLE EventW; // rbx
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = a2;
  v9 = a1;
  SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)&SystemSettings::Personalization::g_themeHelperSingleton);
  v3 = 0;
  EnterCriticalSection(&stru_1803E4880);
  v11 = &stru_1803E4880;
  for ( i = (__int64 *)qword_1803E4838; i != &qword_1803E4838; i = (__int64 *)*i )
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
  EnterCriticalSection(&stru_1803E4850);
  v9 = &stru_1803E4850;
  if ( !dword_1803E4878 && (__int64 *)qword_1803E4838 == &qword_1803E4838 && !byte_1803E48B0 && dword_1803E48C0 >= 0 )
  {
    v3 = 1;
    byte_1803E48B0 = 1;
    EventW = qword_1803E48A8;
    if ( qword_1803E48A8 )
      goto LABEL_13;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803E48A8;
    qword_1803E48A8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803E48A8 = EventW;
    if ( EventW )
LABEL_13:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Personalization::g_themeHelperSingleton + 16))(&SystemSettings::Personalization::g_themeHelperSingleton);
    byte_1803E484A = 0;
    dword_1803E48C0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803E48B8);
    byte_1803E48B0 = 0;
    if ( qword_1803E48A8 )
      SetEvent(qword_1803E48A8);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
