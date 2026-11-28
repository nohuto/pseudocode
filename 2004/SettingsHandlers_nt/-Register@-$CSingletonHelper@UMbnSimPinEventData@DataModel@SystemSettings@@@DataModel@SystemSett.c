/*
 * XREFs of ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A6070
 * Callers:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009EFA0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009F430 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@.c)
 *     ?get_IsApplicable@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009F4E0 (-get_IsApplicable@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009F550 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009FBC0 (-GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A10C8 (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800A1470 (-HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventDat.c)
 *     ?get_IsApplicable@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A1630 (-get_IsApplicable@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A6708 (-_Initialization@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h]
  __int64 v10; // [rsp+70h] [rbp+18h]

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_180393A20);
  _InterlockedIncrement(&dword_180393A48);
  if ( byte_180393A80 && qword_180393A78 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180393A78, (LPDWORD)&dwindex);
  if ( !byte_180393A1A && !byte_180393A18 )
  {
    byte_180393A18 = 1;
    if ( !dword_1803939F8 )
      goto LABEL_12;
    EventW = qword_180393A00;
    if ( !qword_180393A00 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180393A00;
      qword_180393A00 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180393A00 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180393A90 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_SimPinEventListener,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180393A20);
  v9 = 0LL;
  EnterCriticalSection(&stru_180393A50);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180393A08;
    if ( *(__int64 **)(qword_180393A08 + 8) != &qword_180393A08 )
      __fastfail(3u);
    *v6 = qword_180393A08;
    *(_QWORD *)(a2 + 16) = &qword_180393A08;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180393A08 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180393A48);
  LeaveCriticalSection(&stru_180393A50);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::_Initialization(&SystemSettings::DataModel::g_SimPinEventListener);
}
