/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180078BC8
 * Callers:
 *     ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077900 (--_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::Unregister(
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
  if ( !byte_18039853A && qword_180398520 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180398520, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180398570);
  v10 = &stru_180398570;
  for ( i = (__int64 *)qword_180398528; i != &qword_180398528; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180398570);
  v10 = 0LL;
  EnterCriticalSection(&stru_180398540);
  if ( !dword_180398568 && (__int64 *)qword_180398528 == &qword_180398528 && !byte_1803985A0 && dword_1803985B0 >= 0 )
  {
    v3 = 1;
    byte_1803985A0 = 1;
    EventW = qword_180398598;
    if ( qword_180398598 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180398598;
    qword_180398598 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180398598 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180398540);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton[2])(&SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton);
    byte_18039853A = 0;
    dword_1803985B0 = -2147418113;
    if ( qword_1803985A8 )
    {
      CoDecrementMTAUsage(qword_1803985A8);
      qword_1803985A8 = 0LL;
    }
    byte_1803985A0 = 0;
    if ( qword_180398598 )
      SetEvent(qword_180398598);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
