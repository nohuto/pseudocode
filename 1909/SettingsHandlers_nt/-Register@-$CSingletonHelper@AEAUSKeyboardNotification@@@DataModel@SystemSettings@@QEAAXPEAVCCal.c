/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801236C8
 * Callers:
 *     ??0CDefaultInputMethodListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A7B8 (--0CDefaultInputMethodListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A874 (--0CKeyboardAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A9CC (--0CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004AB18 (--0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004ABE4 (--0CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004ACA0 (--0CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004AD5C (--0CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004AE18 (--0CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004AED4 (--0CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801217DC (--0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180121898 (--0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180121974 (--0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180100870 (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Register(__int64 a1, __int64 a2)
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
  EnterCriticalSection(&stru_180368F40);
  v10 = &stru_180368F40;
  _InterlockedIncrement(&dword_180368F68);
  if ( byte_180368FA0 && qword_180368F98 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180368F98, (LPDWORD)&dwindex);
  if ( !byte_180368F3A && !(_BYTE)word_180368F38 )
  {
    LOBYTE(word_180368F38) = 1;
    if ( !dword_180368F18 )
      goto LABEL_12;
    EventW = qword_180368F20;
    if ( !qword_180368F20 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180368F20;
      qword_180368F20 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180368F20 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180368FB0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &g_KeyboardLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_180368F70);
  v9 = &stru_180368F70;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180368F28;
    if ( *(__int64 **)(qword_180368F28 + 8) != &qword_180368F28 )
      __fastfail(3u);
    *v6 = qword_180368F28;
    *(_QWORD *)(a2 + 16) = &qword_180368F28;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180368F28 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180368F68);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Initialization((__int64)&g_KeyboardLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
