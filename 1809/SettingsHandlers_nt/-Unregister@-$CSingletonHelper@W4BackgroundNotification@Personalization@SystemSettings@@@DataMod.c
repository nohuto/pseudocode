/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017AD54
 * Callers:
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180171960 (--1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180171BC4 (--1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180171DD0 (--_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180171EC0 (--_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180171F70 (--_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180172020 (--_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801720D0 (--_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x18017C4C8 (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x18017DE08 (--1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x18017DE94 (--1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017DF80 (--_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x180196A70 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D7590 (--_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180096788 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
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
  if ( !byte_1803E3E5A && qword_1803E3E40 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803E3E40, (LPDWORD)&v9);
  v3 = 0;
  EnterCriticalSection(&stru_1803E3E90);
  v11 = &stru_1803E3E90;
  for ( i = (__int64 *)qword_1803E3E48; i != &qword_1803E3E48; i = (__int64 *)*i )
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
  EnterCriticalSection(&stru_1803E3E60);
  v9 = &stru_1803E3E60;
  if ( !dword_1803E3E88 && (__int64 *)qword_1803E3E48 == &qword_1803E3E48 && !byte_1803E3EC0 && dword_1803E3ED0 >= 0 )
  {
    v3 = 1;
    byte_1803E3EC0 = 1;
    EventW = qword_1803E3EB8;
    if ( qword_1803E3EB8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803E3EB8;
    qword_1803E3EB8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803E3EB8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Personalization::g_BackgroundSingleton + 16))(&SystemSettings::Personalization::g_BackgroundSingleton);
    byte_1803E3E5A = 0;
    dword_1803E3ED0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803E3EC8);
    byte_1803E3EC0 = 0;
    if ( qword_1803E3EB8 )
      SetEvent(qword_1803E3EB8);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
