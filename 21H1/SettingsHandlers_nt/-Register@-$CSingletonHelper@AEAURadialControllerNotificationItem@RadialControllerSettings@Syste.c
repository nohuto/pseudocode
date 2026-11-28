/*
 * XREFs of ?Register@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180197298
 * Callers:
 *     ??0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180192BFC (--0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x180192F4C (-_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@System.c)
 *     ??0RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180194728 (--0RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194920 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 *     ??0RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180194E74 (--0RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180199D00 (--0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18019A7A8 (--0CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18019BF68 (--0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18019CA7C (--0CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801B61D8 (--0RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801B68F0 (--0CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18019778C (-_Initialization@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSetting.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Register(
        char *pData,
        __int64 a2)
{
  char v4; // si
  _RTL_CRITICAL_SECTION *v5; // rbp
  HANDLE EventW; // rbx
  char *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  _RTL_CRITICAL_SECTION *v11; // rbx
  DWORD dwindex; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+78h] [rbp+10h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)(pData + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(pData + 48));
  lpCriticalSection = v5;
  _InterlockedIncrement((volatile signed __int32 *)pData + 22);
  if ( pData[144] && *((_QWORD *)pData + 17) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)pData + 17, &dwindex);
  if ( !pData[42] && !pData[40] )
  {
    pData[40] = 1;
    if ( !*((_DWORD *)pData + 2) )
      goto LABEL_12;
    EventW = (HANDLE)*((_QWORD *)pData + 2);
    if ( !EventW )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v7 = (char *)*((_QWORD *)pData + 2);
      *((_QWORD *)pData + 2) = 0LL;
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
      *((_QWORD *)pData + 2) = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    *((_DWORD *)pData + 40) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::s_InitializationThread,
            pData,
            4u,
            0LL) )
LABEL_12:
      v4 = 1;
  }
  if ( v5 )
  {
    LeaveCriticalSection(v5);
    lpCriticalSection = 0LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(pData + 96));
  v13 = (_RTL_CRITICAL_SECTION *)(pData + 96);
  v8 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v8 == v8 )
  {
    v9 = pData + 24;
    v10 = *((_QWORD *)pData + 3);
    if ( *(char **)(v10 + 8) != pData + 24 )
      __fastfail(3u);
    *v8 = v10;
    *(_QWORD *)(a2 + 16) = v9;
    *(_QWORD *)(v10 + 8) = v8;
    *v9 = v8;
  }
  _InterlockedDecrement((volatile signed __int32 *)pData + 22);
  if ( pData == (char *)-96LL )
  {
    v11 = v13;
  }
  else
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pData + 96));
    v11 = 0LL;
    v13 = 0LL;
  }
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Initialization(pData);
  if ( v11 )
    LeaveCriticalSection(v11);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
