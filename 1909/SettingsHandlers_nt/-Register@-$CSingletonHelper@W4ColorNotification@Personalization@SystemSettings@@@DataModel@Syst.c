/*
 * XREFs of ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180159A00
 * Callers:
 *     ??0ColorSetting_ColorMode@Personalization@SystemSettings@@QEAA@XZ @ 0x1800669F8 (--0ColorSetting_ColorMode@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x180156688 (--0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_ColorPrevalence@Personalization@SystemSettings@@QEAA@XZ @ 0x180156728 (--0ColorSetting_ColorPrevalence@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_CustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180156844 (--0ColorSetting_CustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_EnableAutoColor@Personalization@SystemSettings@@QEAA@XZ @ 0x1801568FC (--0ColorSetting_EnableAutoColor@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180156A80 (--0ColorSetting_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x180156B20 (--0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ @ 0x18015BBF0 (--0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18015F930 (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x180160ED0 (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801641FC (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18016CB88 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801AB8F8 (--0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CE530 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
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
  EnterCriticalSection(&stru_180369E90);
  v10 = &stru_180369E90;
  _InterlockedIncrement(&dword_180369EB8);
  if ( byte_180369EF0 && qword_180369EE8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180369EE8, (LPDWORD)&dwindex);
  if ( !byte_180369E8A && !(_BYTE)word_180369E88 )
  {
    LOBYTE(word_180369E88) = 1;
    if ( !dword_180369E68 )
      goto LABEL_12;
    EventW = qword_180369E70;
    if ( !qword_180369E70 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180369E70;
      qword_180369E70 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180369E70 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180369F00 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_ColorSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_180369EC0);
  v9 = &stru_180369EC0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180369E78;
    if ( *(__int64 **)(qword_180369E78 + 8) != &qword_180369E78 )
      __fastfail(3u);
    *v6 = qword_180369E78;
    *(_QWORD *)(a2 + 16) = &qword_180369E78;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180369E78 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180369EB8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::Personalization::g_ColorSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
