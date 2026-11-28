/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C34BC
 * Callers:
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C22F4 (--1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Unregister(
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
  if ( !byte_180393FAA && qword_180393F90 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180393F90, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180393FE0);
  v10 = &stru_180393FE0;
  for ( i = (__int64 *)qword_180393F98; i != &qword_180393F98; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180393FE0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180393FB0);
  if ( !dword_180393FD8 && (__int64 *)qword_180393F98 == &qword_180393F98 && !byte_180394010 && dword_180394020 >= 0 )
  {
    v3 = 1;
    byte_180394010 = 1;
    EventW = qword_180394008;
    if ( qword_180394008 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180394008;
    qword_180394008 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180394008 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180393FB0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))g_KeyboardLogicSingleton[2])(&g_KeyboardLogicSingleton);
    byte_180393FAA = 0;
    dword_180394020 = -2147418113;
    if ( qword_180394018 )
    {
      CoDecrementMTAUsage(qword_180394018);
      qword_180394018 = 0LL;
    }
    byte_180394010 = 0;
    if ( qword_180394008 )
      SetEvent(qword_180394008);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
