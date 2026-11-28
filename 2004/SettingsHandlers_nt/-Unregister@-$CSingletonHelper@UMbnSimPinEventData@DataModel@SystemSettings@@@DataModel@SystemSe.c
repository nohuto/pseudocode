/*
 * XREFs of ?Unregister@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A5E00
 * Callers:
 *     ??1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009E7EC (--1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCMbnPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A09F4 (--_GCMbnPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A11A0 (--_ECMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECMbnUnblockPinError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A1820 (--_ECMbnUnblockPinError@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Unregister(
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
  if ( !byte_180393A1A && qword_180393A00 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180393A00, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180393A50);
  v10 = &stru_180393A50;
  for ( i = (__int64 *)qword_180393A08; i != &qword_180393A08; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180393A50);
  v10 = 0LL;
  EnterCriticalSection(&stru_180393A20);
  if ( !dword_180393A48 && (__int64 *)qword_180393A08 == &qword_180393A08 && !byte_180393A80 && dword_180393A90 >= 0 )
  {
    v3 = 1;
    byte_180393A80 = 1;
    EventW = qword_180393A78;
    if ( qword_180393A78 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180393A78;
    qword_180393A78 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180393A78 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180393A20);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::DataModel::g_SimPinEventListener + 16LL))(&SystemSettings::DataModel::g_SimPinEventListener);
    byte_180393A1A = 0;
    dword_180393A90 = -2147418113;
    if ( qword_180393A88 )
    {
      CoDecrementMTAUsage(qword_180393A88);
      qword_180393A88 = 0LL;
    }
    byte_180393A80 = 0;
    if ( qword_180393A78 )
      SetEvent(qword_180393A78);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
