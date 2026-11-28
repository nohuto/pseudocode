/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A55B8
 * Callers:
 *     ??0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002184C (--0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180021900 (--0CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800219B4 (--0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180021B50 (--0CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180096478 (--0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800965B0 (--0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180096664 (--0CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInstallationSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800966FC (--0CBrailleInstallationSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180096874 (--0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800969E4 (--0CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180096BCC (--0CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180096C54 (--0CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18009A150 (-CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_stri.c)
 *     ?CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18009A60C (-CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BDE64 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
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
  EnterCriticalSection(&stru_180463720);
  v10 = &stru_180463720;
  _InterlockedIncrement(&dword_180463748);
  if ( byte_180463780 && qword_180463778 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180463778, (LPDWORD)&dwindex);
  if ( !byte_18046371A && !(_BYTE)word_180463718 )
  {
    LOBYTE(word_180463718) = 1;
    if ( !dword_1804636F8 )
      goto LABEL_12;
    EventW = hObject;
    if ( !hObject )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)hObject;
      hObject = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      hObject = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180463790 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Accessibility::g_brailleLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_180463750);
  v9 = &stru_180463750;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180463708;
    if ( *(__int64 **)(qword_180463708 + 8) != &qword_180463708 )
      __fastfail(3u);
    *v6 = qword_180463708;
    *(_QWORD *)(a2 + 16) = &qword_180463708;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180463708 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180463748);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization(&SystemSettings::Accessibility::g_brailleLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
