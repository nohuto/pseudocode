/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006B340
 * Callers:
 *     ??_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180069460 (--_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006A0F0 (--_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006A300 (--_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006A8B0 (--_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Unregister(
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
  if ( !byte_180392E6A && qword_180392E50 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180392E50, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180392EA0);
  v10 = &stru_180392EA0;
  for ( i = (__int64 *)qword_180392E58; i != &qword_180392E58; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180392EA0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180392E70);
  if ( !dword_180392E98 && (__int64 *)qword_180392E58 == &qword_180392E58 && !byte_180392ED0 && dword_180392EE0 >= 0 )
  {
    v3 = 1;
    byte_180392ED0 = 1;
    EventW = qword_180392EC8;
    if ( qword_180392EC8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180392EC8;
    qword_180392EC8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180392EC8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180392E70);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))off_180392E40[2])(&off_180392E40);
    byte_180392E6A = 0;
    dword_180392EE0 = -2147418113;
    if ( qword_180392ED8 )
    {
      CoDecrementMTAUsage(qword_180392ED8);
      qword_180392ED8 = 0LL;
    }
    byte_180392ED0 = 0;
    if ( qword_180392EC8 )
      SetEvent(qword_180392EC8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
