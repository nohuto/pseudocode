/*
 * XREFs of ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BDE64
 * Callers:
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A55B8 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 *     ?Register@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B87AC (-Register@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?s_InitializationThread@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800BE100 (-s_InitializationThread@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F2024 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180178EA8 (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801862C4 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18018B4D4 (-Register@-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18018F9E4 (-Register@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@.c)
 *     ?Register@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019A730 (-Register@-$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019D018 (-Register@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemS.c)
 *     ?Register@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D8DB8 (-Register@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 * Callees:
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180013D2C (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x180089F24 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization(
        __int64 a1)
{
  __int64 v1; // rdi
  wil *v2; // rcx
  int v3; // esi
  const char *v4; // r9
  void *v5; // rcx
  const char *v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+58h] [rbp+10h] BYREF
  char v14; // [rsp+60h] [rbp+18h] BYREF

  v1 = a1;
  SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)&v14, *(_DWORD *)(a1 + 8));
  try
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    LODWORD(v13) = v3;
  }
  catch ( ... )
  {
    LODWORD(v13) = wil::ResultFromCaughtException(v2);
    v1 = a1;
    v3 = (int)v13;
  }
  if ( v3 < 0 )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x56C,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v4);
      v1 = a1;
      v3 = (int)v13;
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  v13 = (_RTL_CRITICAL_SECTION *)(v1 + 48);
  *(_DWORD *)(v1 + 160) = v3;
  *(_BYTE *)(v1 + 40) = 0;
  if ( v3 >= 0 )
  {
    if ( *(_DWORD *)(v1 + 8) == 2 && !*(_QWORD *)(v1 + 152) )
      CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)(v1 + 152));
    *(_BYTE *)(v1 + 42) = 1;
  }
  v5 = *(void **)(v1 + 16);
  if ( v5 )
    SetEvent(v5);
  if ( *(int *)(v1 + 160) >= 0 && *(_BYTE *)(v1 + 41) )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x589,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v6);
      v1 = a1;
    }
    *(_BYTE *)(v1 + 41) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)&v14, v7);
}
