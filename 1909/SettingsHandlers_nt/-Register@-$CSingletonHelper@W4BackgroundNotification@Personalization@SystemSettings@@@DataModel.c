/*
 * XREFs of ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18014C898
 * Callers:
 *     ??0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180149104 (--0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ @ 0x1801491AC (--0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x18014924C (--0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ @ 0x180149300 (--0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x1801493A0 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ @ 0x180149440 (--0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ @ 0x1801494E0 (--0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x18015315C (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ @ 0x180154A5C (--0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ @ 0x180154AFC (--0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180154B9C (--0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18016CB88 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801AB7F8 (--0CBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CE530 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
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
  EnterCriticalSection(&stru_180369AB0);
  v10 = &stru_180369AB0;
  _InterlockedIncrement(&dword_180369AD8);
  if ( byte_180369B10 && qword_180369B08 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180369B08, (LPDWORD)&dwindex);
  if ( !byte_180369AAA && !(_BYTE)word_180369AA8 )
  {
    LOBYTE(word_180369AA8) = 1;
    if ( !dword_180369A88 )
      goto LABEL_12;
    EventW = qword_180369A90;
    if ( !qword_180369A90 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180369A90;
      qword_180369A90 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180369A90 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180369B20 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_BackgroundSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_180369AE0);
  v9 = &stru_180369AE0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180369A98;
    if ( *(__int64 **)(qword_180369A98 + 8) != &qword_180369A98 )
      __fastfail(3u);
    *v6 = qword_180369A98;
    *(_QWORD *)(a2 + 16) = &qword_180369A98;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180369A98 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180369AD8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::Personalization::g_BackgroundSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
