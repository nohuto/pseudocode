/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DF8D8
 * Callers:
 *     ??1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ @ 0x18005CCF8 (--1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18005CD90 (--_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801DCF8C (--1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801DD020 (--1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801DD0B4 (--1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801DD180 (--_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801DD220 (--_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801DD2C0 (--_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801DD3C0 (--_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180090B50 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  char v3; // r15
  __int64 *i; // rdi
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rdi
  char *v8; // rcx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+70h] [rbp+18h] BYREF

  v12 = a2;
  v11 = a1;
  v2 = a2;
  if ( !byte_1804690BA && qword_1804690A0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1804690A0, (LPDWORD)&v11);
  v3 = 0;
  EnterCriticalSection(&stru_1804690F0);
  v13 = &stru_1804690F0;
  for ( i = (__int64 *)qword_1804690A8; i != &qword_1804690A8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)v2 )
    {
      AcquireSRWLockExclusive(v2 + 3);
      v5 = *i;
      v6 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v6 != i )
        __fastfail(3u);
      *v6 = (__int64 *)v5;
      *(_QWORD *)(v5 + 8) = v6;
      if ( v2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(v2 + 3);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  EnterCriticalSection(&stru_1804690C0);
  v11 = &stru_1804690C0;
  if ( !dword_1804690E8 && (__int64 *)qword_1804690A8 == &qword_1804690A8 && !byte_180469120 && dword_180469130 >= 0 )
  {
    v3 = 1;
    byte_180469120 = 1;
    EventW = qword_180469118;
    if ( qword_180469118 )
      goto LABEL_21;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v8 = (char *)qword_180469118;
    qword_180469118 = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    qword_180469118 = EventW;
    if ( EventW )
LABEL_21:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  if ( v3 )
  {
    try
    {
      (*(void (__fastcall **)(void *))(SystemSettings::Taskbar::g_TaskbarSettingsSingleton + 16LL))(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4D2,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v9);
      v2 = v12;
    }
    byte_1804690BA = 0;
    dword_180469130 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180469128);
    byte_180469120 = 0;
    if ( qword_180469118 )
      SetEvent(qword_180469118);
  }
  v2[2].Ptr = &v2[1];
  v2[1].Ptr = &v2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
