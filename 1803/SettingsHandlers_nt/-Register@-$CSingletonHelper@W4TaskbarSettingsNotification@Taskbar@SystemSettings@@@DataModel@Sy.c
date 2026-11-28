/*
 * XREFs of ?Register@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DEEE8
 * Callers:
 *     ??0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ @ 0x18005CB54 (--0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ @ 0x18005CBF0 (--0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DC7DC (--0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0ShoulderTap@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DC93C (--0ShoulderTap@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0ShoulderTapAudio@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DC9D8 (--0ShoulderTapAudio@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DCB24 (--0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DCBC0 (--0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DCCC8 (--0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeople@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DCE40 (--0TaskbarPeople@Taskbar@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800ECD9C (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_1804690C0);
  v10 = &stru_1804690C0;
  _InterlockedIncrement(&dword_1804690E8);
  if ( byte_180469120 && qword_180469118 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180469118, (LPDWORD)&dwindex);
  if ( !byte_1804690BA && !(_BYTE)word_1804690B8 )
  {
    LOBYTE(word_1804690B8) = 1;
    if ( !dword_180469098 )
      goto LABEL_12;
    EventW = qword_1804690A0;
    if ( !qword_1804690A0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1804690A0;
      qword_1804690A0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1804690A0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180469130 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1804690F0);
  v9 = &stru_1804690F0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1804690A8;
    if ( *(__int64 **)(qword_1804690A8 + 8) != &qword_1804690A8 )
      __fastfail(3u);
    *v6 = qword_1804690A8;
    *(_QWORD *)(a2 + 16) = &qword_1804690A8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1804690A8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1804690E8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
