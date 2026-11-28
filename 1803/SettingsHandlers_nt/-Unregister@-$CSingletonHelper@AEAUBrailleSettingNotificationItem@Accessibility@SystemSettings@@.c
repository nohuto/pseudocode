/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A7B18
 * Callers:
 *     ??1CBrailleDriverSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800223B4 (--1CBrailleDriverSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ??_GCBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800229C8 (--_GCBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180022A68 (--_GCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180022B38 (--_GCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800978F4 (--1CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ??1CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800979B8 (--1CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ??1CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180097A3C (--1CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ??1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180097ADC (--1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ??1CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180097B60 (--1CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180098B70 (--_ECBrailleEnableSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180098C10 (--_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180098DBC (--_GCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180098EE8 (--_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180098F88 (--_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180090B50 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  char v3; // r15
  __int64 *i; // rdi
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rdi
  char *v8; // rcx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+70h] [rbp+18h] BYREF

  v12 = a2;
  v11 = a1;
  v2 = a2;
  if ( !byte_18046371A && hObject )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hObject, (LPDWORD)&v11);
  v3 = 0;
  EnterCriticalSection(&stru_180463750);
  v13 = &stru_180463750;
  for ( i = (__int64 *)qword_180463708; i != &qword_180463708; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)v2 )
    {
      AcquireSRWLockExclusive(v2 + 3);
      v5 = *i;
      v6 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v6 != i )
        __fastfail(3u);
      *v6 = (__int64 *)v5;
      *(_QWORD *)(v5 + 8) = v6;
      if ( v2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(v2 + 3);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  EnterCriticalSection(&stru_180463720);
  v11 = &stru_180463720;
  if ( !dword_180463748 && (__int64 *)qword_180463708 == &qword_180463708 && !byte_180463780 && dword_180463790 >= 0 )
  {
    v3 = 1;
    byte_180463780 = 1;
    EventW = qword_180463778;
    if ( qword_180463778 )
      goto LABEL_21;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v8 = (char *)qword_180463778;
    qword_180463778 = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    qword_180463778 = EventW;
    if ( EventW )
LABEL_21:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  if ( v3 )
  {
    try
    {
      (*(void (__fastcall **)(void *))(SystemSettings::Accessibility::g_brailleLogicSingleton + 16LL))(&SystemSettings::Accessibility::g_brailleLogicSingleton);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4D2,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v9);
      v2 = v12;
    }
    byte_18046371A = 0;
    dword_180463790 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180463788);
    byte_180463780 = 0;
    if ( qword_180463778 )
      SetEvent(qword_180463778);
  }
  v2[2].Ptr = &v2[1];
  v2[1].Ptr = &v2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
