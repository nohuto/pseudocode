/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006AEA0
 * Callers:
 *     ??_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180068FC0 (--_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180069C50 (--_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180069E60 (--_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006A410 (--_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
  if ( !byte_180397F9A && qword_180397F80 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180397F80, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180397FD0);
  v10 = &stru_180397FD0;
  for ( i = (__int64 *)qword_180397F88; i != &qword_180397F88; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180397FD0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180397FA0);
  if ( !dword_180397FC8 && (__int64 *)qword_180397F88 == &qword_180397F88 && !byte_180398000 && dword_180398010 >= 0 )
  {
    v3 = 1;
    byte_180398000 = 1;
    EventW = qword_180397FF8;
    if ( qword_180397FF8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180397FF8;
    qword_180397FF8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180397FF8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180397FA0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))off_180397F70[2])(&off_180397F70);
    byte_180397F9A = 0;
    dword_180398010 = -2147418113;
    if ( qword_180398008 )
    {
      CoDecrementMTAUsage(qword_180398008);
      qword_180398008 = 0LL;
    }
    byte_180398000 = 0;
    if ( qword_180397FF8 )
      SetEvent(qword_180397FF8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
