/*
 * XREFs of ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18014BB18
 * Callers:
 *     ??0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180148384 (--0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ @ 0x18014842C (--0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x1801484CC (--0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ @ 0x180148580 (--0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180148620 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ @ 0x1801486C0 (--0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180148760 (--0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x1801523DC (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ @ 0x180153CDC (--0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ @ 0x180153D7C (--0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180153E1C (--0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18016BD58 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801AAB2C (--0CBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CB500 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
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
  EnterCriticalSection(&stru_180368AB0);
  v10 = &stru_180368AB0;
  _InterlockedIncrement(&dword_180368AD8);
  if ( byte_180368B10 && qword_180368B08 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180368B08, (LPDWORD)&dwindex);
  if ( !byte_180368AAA && !(_BYTE)word_180368AA8 )
  {
    LOBYTE(word_180368AA8) = 1;
    if ( !dword_180368A88 )
      goto LABEL_12;
    EventW = qword_180368A90;
    if ( !qword_180368A90 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180368A90;
      qword_180368A90 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180368A90 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180368B20 = -2147483638;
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
  EnterCriticalSection(&stru_180368AE0);
  v9 = &stru_180368AE0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180368A98;
    if ( *(__int64 **)(qword_180368A98 + 8) != &qword_180368A98 )
      __fastfail(3u);
    *v6 = qword_180368A98;
    *(_QWORD *)(a2 + 16) = &qword_180368A98;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180368A98 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180368AD8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::Personalization::g_BackgroundSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
