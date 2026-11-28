/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002E334
 * Callers:
 *     ??_GCBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180025C9C (--_GCBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180026480 (--_ECBrailleEnableSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800266A8 (--_GCBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180026D38 (--_GCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800277A0 (--_GCBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800287C8 (--_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800296F0 (--_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180029C68 (--_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18002A06C (--_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18002A4BC (--_GCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18002B9F0 (--_GCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18002BEDC (--_GCBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18002C058 (--_GCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBrailleDriverSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18002C5FC (--_GCBrailleDriverSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+78h] [rbp+10h]
  __int64 v12; // [rsp+80h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_18039922A && hObject )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hObject, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180399260);
  v10 = &stru_180399260;
  for ( i = (__int64 *)qword_180399218; i != &qword_180399218; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_180399260);
  v10 = 0LL;
  EnterCriticalSection(&stru_180399230);
  if ( !dword_180399258 && (__int64 *)qword_180399218 == &qword_180399218 && !byte_180399290 && dword_1803992A0 >= 0 )
  {
    v3 = 1;
    byte_180399290 = 1;
    EventW = hEvent;
    if ( hEvent )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)hEvent;
    hEvent = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    hEvent = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180399230);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Accessibility::g_brailleLogicSingleton + 16))(&SystemSettings::Accessibility::g_brailleLogicSingleton);
    byte_18039922A = 0;
    dword_1803992A0 = -2147418113;
    if ( Cookie )
    {
      CoDecrementMTAUsage(Cookie);
      Cookie = 0LL;
    }
    byte_180399290 = 0;
    if ( hEvent )
      SetEvent(hEvent);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
