/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C2CFC
 * Callers:
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C1B34 (--1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
  if ( !byte_1803990DA && qword_1803990C0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803990C0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180399110);
  v10 = &stru_180399110;
  for ( i = (__int64 *)qword_1803990C8; i != &qword_1803990C8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180399110);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803990E0);
  if ( !dword_180399108 && (__int64 *)qword_1803990C8 == &qword_1803990C8 && !byte_180399140 && dword_180399150 >= 0 )
  {
    v3 = 1;
    byte_180399140 = 1;
    EventW = qword_180399138;
    if ( qword_180399138 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180399138;
    qword_180399138 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180399138 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803990E0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))g_KeyboardLogicSingleton[2])(&g_KeyboardLogicSingleton);
    byte_1803990DA = 0;
    dword_180399150 = -2147418113;
    if ( qword_180399148 )
    {
      CoDecrementMTAUsage(qword_180399148);
      qword_180399148 = 0LL;
    }
    byte_180399140 = 0;
    if ( qword_180399138 )
      SetEvent(qword_180399138);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
