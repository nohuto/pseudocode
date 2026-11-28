/*
 * XREFs of ?Unregister@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A5510
 * Callers:
 *     ??1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009E34C (--1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A3978 (--1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::Unregister(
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
  if ( !byte_180398C2A && qword_180398C10 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180398C10, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180398C60);
  v10 = &stru_180398C60;
  for ( i = (__int64 *)qword_180398C18; i != &qword_180398C18; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180398C60);
  v10 = 0LL;
  EnterCriticalSection(&stru_180398C30);
  if ( !dword_180398C58 && (__int64 *)qword_180398C18 == &qword_180398C18 && !byte_180398C90 && dword_180398CA0 >= 0 )
  {
    v3 = 1;
    byte_180398C90 = 1;
    EventW = qword_180398C88;
    if ( qword_180398C88 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180398C88;
    qword_180398C88 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180398C88 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180398C30);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::g_MbnEventListener[2])(&SystemSettings::DataModel::g_MbnEventListener);
    byte_180398C2A = 0;
    dword_180398CA0 = -2147418113;
    if ( qword_180398C98 )
    {
      CoDecrementMTAUsage(qword_180398C98);
      qword_180398C98 = 0LL;
    }
    byte_180398C90 = 0;
    if ( qword_180398C88 )
      SetEvent(qword_180398C88);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
