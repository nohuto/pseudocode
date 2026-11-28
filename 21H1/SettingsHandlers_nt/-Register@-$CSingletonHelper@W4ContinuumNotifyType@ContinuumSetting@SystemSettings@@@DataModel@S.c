/*
 * XREFs of ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180189118
 * Callers:
 *     ??$Make@VDiscoveryMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDiscoveryMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x180189838 (--$Make@VDiscoveryMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??$Make@VConsentMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VConsentMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018A67C (--$Make@VConsentMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??$Make@VPinMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPinMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018A7BC (--$Make@VPinMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VPinM.c)
 *     ??$Make@VPowerMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPowerMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018A904 (--$Make@VPowerMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VPo.c)
 *     ??$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisableTextWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018AA10 (--$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUndeterminedWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018AB14 (--$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWDIWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018AC18 (--$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VW.c)
 *     ??$Make@VInstallConnectFOD@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstallConnectFOD@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018AD1C (--$Make@VInstallConnectFOD@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchConnectApp@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018AE6C (--$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801892F8 (-_Initialization@-$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@Data.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(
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
  EnterCriticalSection(&stru_180395880);
  _InterlockedIncrement(&dword_1803958A8);
  if ( byte_1803958E0 && qword_1803958D8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803958D8, (LPDWORD)&dwindex);
  if ( !byte_18039587A && !byte_180395878 )
  {
    byte_180395878 = 1;
    if ( !dword_180395858 )
      goto LABEL_12;
    EventW = qword_180395860;
    if ( !qword_180395860 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180395860;
      qword_180395860 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180395860 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803958F0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::s_InitializationThread,
            &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180395880);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803958B0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180395868;
    if ( *(__int64 **)(qword_180395868 + 8) != &qword_180395868 )
      __fastfail(3u);
    *v6 = qword_180395868;
    *(_QWORD *)(a2 + 16) = &qword_180395868;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180395868 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803958A8);
  LeaveCriticalSection(&stru_1803958B0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Initialization(&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton);
}
