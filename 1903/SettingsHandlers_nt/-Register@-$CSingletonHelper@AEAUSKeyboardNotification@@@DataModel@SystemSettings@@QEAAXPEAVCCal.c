/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180122998
 * Callers:
 *     ??0CDefaultInputMethodListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A2E0 (--0CDefaultInputMethodListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A39C (--0CKeyboardAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A4F4 (--0CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A640 (--0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A70C (--0CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A7C8 (--0CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A884 (--0CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A940 (--0CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A9FC (--0CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180120AAC (--0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180120B68 (--0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180120C44 (--0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800FFE90 (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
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
  EnterCriticalSection(&stru_180367F40);
  v10 = &stru_180367F40;
  _InterlockedIncrement(&dword_180367F68);
  if ( byte_180367FA0 && qword_180367F98 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180367F98, (LPDWORD)&dwindex);
  if ( !byte_180367F3A && !(_BYTE)word_180367F38 )
  {
    LOBYTE(word_180367F38) = 1;
    if ( !dword_180367F18 )
      goto LABEL_12;
    EventW = qword_180367F20;
    if ( !qword_180367F20 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180367F20;
      qword_180367F20 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180367F20 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180367FB0 = -2147483638;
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
  EnterCriticalSection(&stru_180367F70);
  v9 = &stru_180367F70;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180367F28;
    if ( *(__int64 **)(qword_180367F28 + 8) != &qword_180367F28 )
      __fastfail(3u);
    *v6 = qword_180367F28;
    *(_QWORD *)(a2 + 16) = &qword_180367F28;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180367F28 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180367F68);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Initialization((__int64)&g_KeyboardLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
