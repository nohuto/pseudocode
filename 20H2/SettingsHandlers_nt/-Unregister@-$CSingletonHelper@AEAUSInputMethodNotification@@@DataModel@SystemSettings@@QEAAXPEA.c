/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F3870
 * Callers:
 *     ??1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800F1EF0 (--1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800F2780 (--1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800F2C70 (--1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Unregister(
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
  if ( !byte_18039993A && qword_180399920 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180399920, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180399970);
  v10 = &stru_180399970;
  for ( i = (__int64 *)qword_180399928; i != &qword_180399928; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180399970);
  v10 = 0LL;
  EnterCriticalSection(&stru_180399940);
  if ( !dword_180399968 && (__int64 *)qword_180399928 == &qword_180399928 && !byte_1803999A0 && dword_1803999B0 >= 0 )
  {
    v3 = 1;
    byte_1803999A0 = 1;
    EventW = qword_180399998;
    if ( qword_180399998 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180399998;
    qword_180399998 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180399998 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180399940);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(g_InputMethodsData + 16LL))(&g_InputMethodsData);
    byte_18039993A = 0;
    dword_1803999B0 = -2147418113;
    if ( qword_1803999A8 )
    {
      CoDecrementMTAUsage(qword_1803999A8);
      qword_1803999A8 = 0LL;
    }
    byte_1803999A0 = 0;
    if ( qword_180399998 )
      SetEvent(qword_180399998);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
