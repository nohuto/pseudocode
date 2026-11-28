/*
 * XREFs of ?Register@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B70E8
 * Callers:
 *     ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801B6F90 (-CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800ECD9C (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::Register(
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
  EnterCriticalSection(&stru_180467C10);
  v10 = &stru_180467C10;
  _InterlockedIncrement(&dword_180467C38);
  if ( byte_180467C70 && qword_180467C68 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180467C68, (LPDWORD)&dwindex);
  if ( !byte_180467C0A && !(_BYTE)word_180467C08 )
  {
    LOBYTE(word_180467C08) = 1;
    if ( !dword_180467BE8 )
      goto LABEL_12;
    EventW = qword_180467BF0;
    if ( !qword_180467BF0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180467BF0;
      qword_180467BF0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180467BF0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180467C80 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_CMeteredSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_180467C40);
  v9 = &stru_180467C40;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180467BF8;
    if ( *(__int64 **)(qword_180467BF8 + 8) != &qword_180467BF8 )
      __fastfail(3u);
    *v6 = qword_180467BF8;
    *(_QWORD *)(a2 + 16) = &qword_180467BF8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180467BF8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180467C38);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
