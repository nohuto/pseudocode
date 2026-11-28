/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180168608
 * Callers:
 *     ??_ECLockdownAppSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180168350 (--_ECLockdownAppSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLockdownMgmtSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180169670 (--_ECLockdownMgmtSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCLockdownUserSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016A350 (--_GCLockdownUserSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::Unregister(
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
  if ( !byte_18039611A && qword_180396100 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180396100, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180396150);
  v10 = &stru_180396150;
  for ( i = (__int64 *)qword_180396108; i != &qword_180396108; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180396150);
  v10 = 0LL;
  EnterCriticalSection(&stru_180396120);
  if ( !dword_180396148 && (__int64 *)qword_180396108 == &qword_180396108 && !byte_180396180 && dword_180396190 >= 0 )
  {
    v3 = 1;
    byte_180396180 = 1;
    EventW = qword_180396178;
    if ( qword_180396178 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180396178;
    qword_180396178 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180396178 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180396120);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::DataModel::g_LockdownSingleton + 16LL))(&SystemSettings::DataModel::g_LockdownSingleton);
    byte_18039611A = 0;
    dword_180396190 = -2147418113;
    if ( qword_180396188 )
    {
      CoDecrementMTAUsage(qword_180396188);
      qword_180396188 = 0LL;
    }
    byte_180396180 = 0;
    if ( qword_180396178 )
      SetEvent(qword_180396178);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
