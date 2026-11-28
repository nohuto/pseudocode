/*
 * XREFs of ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180182AF8
 * Callers:
 *     ??0ColorSetting_CustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x18017F880 (--0ColorSetting_CustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_EnableAutoColor@Personalization@SystemSettings@@QEAA@XZ @ 0x18017F938 (--0ColorSetting_EnableAutoColor@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ @ 0x18017FABC (--0ColorSetting_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180185228 (--0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180189154 (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x18018AA74 (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x18018E1BC (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180196938 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D688C (--0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B2404 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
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
  EnterCriticalSection(&stru_1803E4230);
  v10 = &stru_1803E4230;
  _InterlockedIncrement(&dword_1803E4258);
  if ( byte_1803E4290 && qword_1803E4288 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803E4288, (LPDWORD)&dwindex);
  if ( !byte_1803E422A && !(_BYTE)word_1803E4228 )
  {
    LOBYTE(word_1803E4228) = 1;
    if ( !dword_1803E4208 )
      goto LABEL_12;
    EventW = qword_1803E4210;
    if ( !qword_1803E4210 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803E4210;
      qword_1803E4210 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803E4210 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803E42A0 = -2147483638;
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
  EnterCriticalSection(&stru_1803E4260);
  v9 = &stru_1803E4260;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803E4218;
    if ( *(__int64 **)(qword_1803E4218 + 8) != &qword_1803E4218 )
      __fastfail(3u);
    *v6 = qword_1803E4218;
    *(_QWORD *)(a2 + 16) = &qword_1803E4218;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803E4218 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803E4258);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::Personalization::g_ColorSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
