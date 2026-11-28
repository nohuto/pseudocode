/*
 * XREFs of ?_Initialization@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180186E28
 * Callers:
 *     ?Register@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180186060 (-Register@-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@System.c)
 *     ?s_InitializationThread@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180187360 (-s_InitializationThread@-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@Da.c)
 * Callees:
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x1800138BC (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x1800AF140 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Initialization(
        __int64 a1)
{
  __int64 v1; // rdi
  wil *v2; // rcx
  int v3; // esi
  const char *v4; // r9
  void *v5; // rcx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+58h] [rbp+10h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF

  v1 = a1;
  SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)&v12, *(_DWORD *)(a1 + 8));
  try
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    LODWORD(v11) = v3;
  }
  catch ( ... )
  {
    LODWORD(v11) = wil::ResultFromCaughtException(v2);
    v1 = a1;
    v3 = (int)v11;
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
      (__int64)"internal\\onecoreuapshell\\inc\\settinghandlersbasecore.h",
      v4);
    v1 = a1;
    v3 = (int)v11;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  v11 = (_RTL_CRITICAL_SECTION *)(v1 + 48);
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    *(_BYTE *)(v1 + 41) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)&v12, v6);
}
