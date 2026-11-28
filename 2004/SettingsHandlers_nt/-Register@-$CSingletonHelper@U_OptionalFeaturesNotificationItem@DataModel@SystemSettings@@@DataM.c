/*
 * XREFs of ?Register@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180173640
 * Callers:
 *     ??0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18016DE20 (--0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18016EC1C (--0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18016F2EC (--0COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ @ 0x180170118 (--0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesUninstall@DataModel@SystemSettings@@QEAA@XZ @ 0x1801704C8 (--0COptionalFeaturesUninstall@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesCancel@DataModel@SystemSettings@@QEAA@XZ @ 0x180170B68 (--0COptionalFeaturesCancel@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180170FB8 (--0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180171B74 (--0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesAdmin@DataModel@SystemSettings@@QEAA@XZ @ 0x18017274C (--0COptionalFeaturesAdmin@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x1801729A8 (--0COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x180172BB4 (--0COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x180172D94 (--0COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801739A4 (-_Initialization@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Register(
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
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::s_InitializationThread,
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
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Initialization(pData);
  if ( v11 )
    LeaveCriticalSection(v11);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
