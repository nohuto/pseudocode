/*
 * XREFs of ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18018AA28
 * Callers:
 *     ??$Make@VDiscoveryMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDiscoveryMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018B148 (--$Make@VDiscoveryMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??$Make@VConsentMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VConsentMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018BF8C (--$Make@VConsentMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??$Make@VPinMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPinMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018C0CC (--$Make@VPinMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VPinM.c)
 *     ??$Make@VPowerMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPowerMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018C214 (--$Make@VPowerMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VPo.c)
 *     ??$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisableTextWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018C320 (--$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUndeterminedWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018C424 (--$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWDIWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018C528 (--$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VW.c)
 *     ??$Make@VInstallConnectFOD@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstallConnectFOD@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018C62C (--$Make@VInstallConnectFOD@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchConnectApp@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018C77C (--$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18018AC08 (-_Initialization@-$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@Data.c)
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
  EnterCriticalSection(&stru_1803968C0);
  _InterlockedIncrement(&dword_1803968E8);
  if ( byte_180396920 && qword_180396918 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180396918, (LPDWORD)&dwindex);
  if ( !byte_1803968BA && !byte_1803968B8 )
  {
    byte_1803968B8 = 1;
    if ( !dword_180396898 )
      goto LABEL_12;
    EventW = qword_1803968A0;
    if ( !qword_1803968A0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803968A0;
      qword_1803968A0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803968A0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180396930 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::s_InitializationThread,
            &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_1803968C0);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803968F0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803968A8;
    if ( *(__int64 **)(qword_1803968A8 + 8) != &qword_1803968A8 )
      __fastfail(3u);
    *v6 = qword_1803968A8;
    *(_QWORD *)(a2 + 16) = &qword_1803968A8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803968A8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803968E8);
  LeaveCriticalSection(&stru_1803968F0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Initialization(&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton);
}
