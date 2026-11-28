/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180078908
 * Callers:
 *     ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077640 (--_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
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
  if ( !byte_1803923CA && qword_1803923B0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803923B0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180392400);
  v10 = &stru_180392400;
  for ( i = (__int64 *)qword_1803923B8; i != &qword_1803923B8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180392400);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803923D0);
  if ( !dword_1803923F8 && (__int64 *)qword_1803923B8 == &qword_1803923B8 && !byte_180392430 && dword_180392440 >= 0 )
  {
    v3 = 1;
    byte_180392430 = 1;
    EventW = qword_180392428;
    if ( qword_180392428 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180392428;
    qword_180392428 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180392428 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803923D0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton[2])(&SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton);
    byte_1803923CA = 0;
    dword_180392440 = -2147418113;
    if ( qword_180392438 )
    {
      CoDecrementMTAUsage(qword_180392438);
      qword_180392438 = 0LL;
    }
    byte_180392430 = 0;
    if ( qword_180392428 )
      SetEvent(qword_180392428);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
