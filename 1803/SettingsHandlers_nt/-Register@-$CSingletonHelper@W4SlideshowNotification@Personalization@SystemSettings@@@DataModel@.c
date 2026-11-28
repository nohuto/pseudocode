/*
 * XREFs of ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18018F9E4
 * Callers:
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x18018E024 (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801914CC (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18019273C (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ @ 0x180193F00 (--0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowFolderPicker@Personalization@SystemSettings@@QEAA@XZ @ 0x180193F9C (--0CSlideshowFolderPicker@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ @ 0x180194038 (--0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180194134 (--0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BDE64 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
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
  EnterCriticalSection(&stru_180467220);
  v10 = &stru_180467220;
  _InterlockedIncrement(&dword_180467248);
  if ( byte_180467280 && qword_180467278 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180467278, (LPDWORD)&dwindex);
  if ( !byte_18046721A && !(_BYTE)word_180467218 )
  {
    LOBYTE(word_180467218) = 1;
    if ( !dword_1804671F8 )
      goto LABEL_12;
    EventW = qword_180467200;
    if ( !qword_180467200 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180467200;
      qword_180467200 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180467200 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180467290 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_SlideshowSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_180467250);
  v9 = &stru_180467250;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180467208;
    if ( *(__int64 **)(qword_180467208 + 8) != &qword_180467208 )
      __fastfail(3u);
    *v6 = qword_180467208;
    *(_QWORD *)(a2 + 16) = &qword_180467208;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180467208 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180467248);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::Personalization::g_SlideshowSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
