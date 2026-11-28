/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180188EA8
 * Callers:
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180185FC0 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801869F0 (--1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180187120 (--1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180187990 (--1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180187D70 (--1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180187F50 (--1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180188420 (--1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180188650 (--1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180188B50 (--1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+78h] [rbp+10h]
  __int64 v12; // [rsp+80h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_18039587A && qword_180395860 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180395860, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803958B0);
  v10 = &stru_1803958B0;
  for ( i = (__int64 *)qword_180395868; i != &qword_180395868; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_1803958B0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180395880);
  if ( !dword_1803958A8 && (__int64 *)qword_180395868 == &qword_180395868 && !byte_1803958E0 && dword_1803958F0 >= 0 )
  {
    v3 = 1;
    byte_1803958E0 = 1;
    EventW = qword_1803958D8;
    if ( qword_1803958D8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803958D8;
    qword_1803958D8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803958D8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180395880);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton[2])(&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton);
    byte_18039587A = 0;
    dword_1803958F0 = -2147418113;
    if ( qword_1803958E8 )
    {
      CoDecrementMTAUsage(qword_1803958E8);
      qword_1803958E8 = 0LL;
    }
    byte_1803958E0 = 0;
    if ( qword_1803958D8 )
      SetEvent(qword_1803958D8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
