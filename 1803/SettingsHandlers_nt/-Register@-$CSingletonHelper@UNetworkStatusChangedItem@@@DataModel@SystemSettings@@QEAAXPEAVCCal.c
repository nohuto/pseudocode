/*
 * XREFs of ?Register@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004522C
 * Callers:
 *     ??0CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F810 (--0CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageLaunchStoreSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FE88 (--0CLanguageLaunchStoreSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageAvailableProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010DD00 (--0CLanguageAvailableProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800473AC (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18008FB90 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::Register(
        char *pData,
        __int64 a2)
{
  char v4; // di
  HANDLE EventW; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  DWORD dwindex; // [rsp+70h] [rbp+8h] BYREF
  char v10; // [rsp+78h] [rbp+10h] BYREF
  char v11; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(pData + 48, &v11);
  _InterlockedIncrement((volatile signed __int32 *)pData + 22);
  if ( pData[144] && *((_QWORD *)pData + 17) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)pData + 17, &dwindex);
  if ( !pData[42] && !pData[40] )
  {
    if ( (pData[40] = 1, !*((_DWORD *)pData + 2))
      || (EventW = (HANDLE)*((_QWORD *)pData + 2)) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(pData + 16),
          (*((_QWORD *)pData + 2) = EventW) == 0LL)
      || (*((_DWORD *)pData + 40) = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::s_InitializationThread,
             pData,
             4u,
             0LL)) )
    {
      v4 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v11);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(pData + 96, &v10);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = pData + 24;
    v8 = *((_QWORD *)pData + 3);
    if ( *(char **)(v8 + 8) != pData + 24 )
      __fastfail(3u);
    *v6 = v8;
    *(_QWORD *)(a2 + 16) = v7;
    *(_QWORD *)(v8 + 8) = v6;
    *v7 = v6;
  }
  _InterlockedDecrement((volatile signed __int32 *)pData + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v10);
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::_Initialization(pData);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v11);
}
