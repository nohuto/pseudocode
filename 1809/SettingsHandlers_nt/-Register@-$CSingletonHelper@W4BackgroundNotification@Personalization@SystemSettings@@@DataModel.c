/*
 * XREFs of ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017593C
 * Callers:
 *     ??0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x1801712FC (--0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ @ 0x1801713A4 (--0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180171444 (--0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ @ 0x1801714F8 (--0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180171598 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ @ 0x180171638 (--0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ @ 0x1801716D8 (--0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x18017C3B8 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ @ 0x18017DC0C (--0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ @ 0x18017DCAC (--0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x18017DD4C (--0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180196938 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D678C (--0CBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B2404 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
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
  EnterCriticalSection(&stru_1803E3E60);
  v10 = &stru_1803E3E60;
  _InterlockedIncrement(&dword_1803E3E88);
  if ( byte_1803E3EC0 && qword_1803E3EB8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803E3EB8, (LPDWORD)&dwindex);
  if ( !byte_1803E3E5A && !(_BYTE)word_1803E3E58 )
  {
    LOBYTE(word_1803E3E58) = 1;
    if ( !dword_1803E3E38 )
      goto LABEL_12;
    EventW = qword_1803E3E40;
    if ( !qword_1803E3E40 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803E3E40;
      qword_1803E3E40 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803E3E40 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803E3ED0 = -2147483638;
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
  EnterCriticalSection(&stru_1803E3E90);
  v9 = &stru_1803E3E90;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803E3E48;
    if ( *(__int64 **)(qword_1803E3E48 + 8) != &qword_1803E3E48 )
      __fastfail(3u);
    *v6 = qword_1803E3E48;
    *(_QWORD *)(a2 + 16) = &qword_1803E3E48;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803E3E48 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803E3E88);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::Personalization::g_BackgroundSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
