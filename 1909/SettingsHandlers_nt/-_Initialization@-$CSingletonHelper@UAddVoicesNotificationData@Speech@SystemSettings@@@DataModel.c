/*
 * XREFs of ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180020AD8
 * Callers:
 *     ?Register@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001FF68 (-Register@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataM.c)
 *     ?s_InitializationThread@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180020FC0 (-s_InitializationThread@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataM.c)
 *     ?Register@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18003B1A8 (-Register@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSet.c)
 *     ?Register@?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180042DB8 (-Register@-$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSetting.c)
 *     ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180042F80 (-Register@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@Dat.c)
 *     ?Register@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005655C (-Register@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@System.c)
 * Callees:
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x1800138BC (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C4A8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x1800AF140 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 *     ?Initialize@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0270 (-Initialize@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization(
        __int64 a1)
{
  __int64 v1; // rbx
  wil *v2; // rcx
  int v3; // edi
  const char *v4; // r9
  void *v5; // rcx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+48h] [rbp+10h] BYREF
  char v12; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1;
  SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit(&v12, *(unsigned int *)(a1 + 8));
  try
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v11 = v3;
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v2);
    v1 = a1;
    v3 = v11;
  }
  try
  {
    if ( v3 < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x56C,
      (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
      v4);
    v1 = a1;
    v3 = v11;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(v1 + 48, &v11);
  *(_DWORD *)(v1 + 160) = v3;
  *(_BYTE *)(v1 + 40) = 0;
  if ( v3 >= 0 )
  {
    if ( *(_DWORD *)(v1 + 8) == 2 )
      SystemSettings::DataModel::AutoMTAUsageCookie::Initialize((SystemSettings::DataModel::AutoMTAUsageCookie *)(v1 + 152));
    *(_BYTE *)(v1 + 42) = 1;
  }
  v5 = *(void **)(v1 + 16);
  if ( v5 )
    SetEvent(v5);
  if ( *(int *)(v1 + 160) >= 0 && *(_BYTE *)(v1 + 41) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    *(_BYTE *)(v1 + 41) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v11);
  SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)&v12, v6);
}
