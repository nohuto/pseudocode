/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180078E38
 * Callers:
 *     ??_GCNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077130 (--_GCNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800781F4 (--_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007868C (--_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Unregister(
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
  if ( !byte_18039848A && qword_180398470 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180398470, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803984C0);
  v10 = &stru_1803984C0;
  for ( i = (__int64 *)qword_180398478; i != &qword_180398478; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_1803984C0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180398490);
  if ( !dword_1803984B8 && (__int64 *)qword_180398478 == &qword_180398478 && !byte_1803984F0 && dword_180398500 >= 0 )
  {
    v3 = 1;
    byte_1803984F0 = 1;
    EventW = qword_1803984E8;
    if ( qword_1803984E8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803984E8;
    qword_1803984E8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803984E8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180398490);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton[2])(&SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton);
    byte_18039848A = 0;
    dword_180398500 = -2147418113;
    if ( qword_1803984F8 )
    {
      CoDecrementMTAUsage(qword_1803984F8);
      qword_1803984F8 = 0LL;
    }
    byte_1803984F0 = 0;
    if ( qword_1803984E8 )
      SetEvent(qword_1803984E8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
