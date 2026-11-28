/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801079B8
 * Callers:
 *     ??0CDefaultInputMethodListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039228 (--0CDefaultInputMethodListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800392E4 (--0CKeyboardAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003943C (--0CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039588 (--0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039654 (--0CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039710 (--0CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800397CC (--0CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039888 (--0CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039944 (--0CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180105AAC (--0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180105B68 (--0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180105C4C (--0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E3E4C (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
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
  EnterCriticalSection(&stru_1803E2FC0);
  v10 = &stru_1803E2FC0;
  _InterlockedIncrement(&dword_1803E2FE8);
  if ( byte_1803E3020 && qword_1803E3018 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803E3018, (LPDWORD)&dwindex);
  if ( !byte_1803E2FBA && !(_BYTE)word_1803E2FB8 )
  {
    LOBYTE(word_1803E2FB8) = 1;
    if ( !dword_1803E2F98 )
      goto LABEL_12;
    EventW = qword_1803E2FA0;
    if ( !qword_1803E2FA0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803E2FA0;
      qword_1803E2FA0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803E2FA0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803E3030 = -2147483638;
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
  EnterCriticalSection(&stru_1803E2FF0);
  v9 = &stru_1803E2FF0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803E2FA8;
    if ( *(__int64 **)(qword_1803E2FA8 + 8) != &qword_1803E2FA8 )
      __fastfail(3u);
    *v6 = qword_1803E2FA8;
    *(_QWORD *)(a2 + 16) = &qword_1803E2FA8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803E2FA8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803E2FE8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Initialization((__int64)&g_KeyboardLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
