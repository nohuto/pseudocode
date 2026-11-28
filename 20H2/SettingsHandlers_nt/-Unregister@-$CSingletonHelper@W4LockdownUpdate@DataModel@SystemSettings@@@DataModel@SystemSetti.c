/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180168168
 * Callers:
 *     ??_ECLockdownAppSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180167EB0 (--_ECLockdownAppSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLockdownMgmtSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801691D0 (--_ECLockdownMgmtSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCLockdownUserSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180169EB0 (--_GCLockdownUserSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
  if ( !byte_18039B24A && qword_18039B230 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039B230, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18039B280);
  v10 = &stru_18039B280;
  for ( i = (__int64 *)qword_18039B238; i != &qword_18039B238; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18039B280);
  v10 = 0LL;
  EnterCriticalSection(&stru_18039B250);
  if ( !dword_18039B278 && (__int64 *)qword_18039B238 == &qword_18039B238 && !byte_18039B2B0 && dword_18039B2C0 >= 0 )
  {
    v3 = 1;
    byte_18039B2B0 = 1;
    EventW = qword_18039B2A8;
    if ( qword_18039B2A8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18039B2A8;
    qword_18039B2A8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18039B2A8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18039B250);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::DataModel::g_LockdownSingleton + 16LL))(&SystemSettings::DataModel::g_LockdownSingleton);
    byte_18039B24A = 0;
    dword_18039B2C0 = -2147418113;
    if ( qword_18039B2B8 )
    {
      CoDecrementMTAUsage(qword_18039B2B8);
      qword_18039B2B8 = 0LL;
    }
    byte_18039B2B0 = 0;
    if ( qword_18039B2A8 )
      SetEvent(qword_18039B2A8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
