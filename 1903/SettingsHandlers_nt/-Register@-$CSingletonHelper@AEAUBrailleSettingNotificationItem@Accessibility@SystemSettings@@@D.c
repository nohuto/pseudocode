/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C70F8
 * Callers:
 *     ??0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800246D4 (--0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180024790 (--0CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002484C (--0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800249E0 (--0CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6374 (--0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B64B4 (--0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6570 (--0CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInstallationSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B660C (--0CBrailleInstallationSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6790 (--0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6910 (--0CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6B04 (--0CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6B90 (--0CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x1800BAA98 (-CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_stri.c)
 *     ?CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x1800BAF68 (-CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CB500 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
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
  EnterCriticalSection(&stru_180365670);
  v10 = &stru_180365670;
  _InterlockedIncrement(&dword_180365698);
  if ( byte_1803656D0 && qword_1803656C8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803656C8, (LPDWORD)&dwindex);
  if ( !byte_18036566A && !(_BYTE)word_180365668 )
  {
    LOBYTE(word_180365668) = 1;
    if ( !dword_180365648 )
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
    dword_1803656E0 = -2147483638;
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
  EnterCriticalSection(&stru_1803656A0);
  v9 = &stru_1803656A0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180365658;
    if ( *(__int64 **)(qword_180365658 + 8) != &qword_180365658 )
      __fastfail(3u);
    *v6 = qword_180365658;
    *(_QWORD *)(a2 + 16) = &qword_180365658;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180365658 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180365698);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization(&SystemSettings::Accessibility::g_brailleLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
