/*
 * XREFs of ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180170088
 * Callers:
 *     ??0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ @ 0x18016E524 (--0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x18016E670 (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeRevertToCustom@Personalization@SystemSettings@@QEAA@XZ @ 0x18016E744 (--0ThemeRevertToCustom@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ @ 0x18016E7F8 (--0ThemeSave@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeAction@Personalization@SystemSettings@@QEAA@XZ @ 0x1801714B0 (--0ThemeAction@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CE530 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Register(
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
  EnterCriticalSection(&stru_18036A4B0);
  v10 = &stru_18036A4B0;
  _InterlockedIncrement(&dword_18036A4D8);
  if ( byte_18036A510 && qword_18036A508 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18036A508, (LPDWORD)&dwindex);
  if ( !byte_18036A4AA && !(_BYTE)word_18036A4A8 )
  {
    LOBYTE(word_18036A4A8) = 1;
    if ( !dword_18036A488 )
      goto LABEL_12;
    EventW = qword_18036A490;
    if ( !qword_18036A490 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18036A490;
      qword_18036A490 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18036A490 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18036A520 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_themeHelperSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_18036A4E0);
  v9 = &stru_18036A4E0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18036A498;
    if ( *(__int64 **)(qword_18036A498 + 8) != &qword_18036A498 )
      __fastfail(3u);
    *v6 = qword_18036A498;
    *(_QWORD *)(a2 + 16) = &qword_18036A498;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18036A498 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18036A4D8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::Personalization::g_themeHelperSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
