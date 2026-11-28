/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180182834
 * Callers:
 *     ??_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18017F4E0 (--_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180180540 (--_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801807C0 (--_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180181150 (--_GTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180181420 (--_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180181630 (--_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801819A0 (--_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180181FF0 (--_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180182750 (--_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Unregister(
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
  if ( !byte_18039667A && qword_180396660 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180396660, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803966B0);
  v10 = &stru_1803966B0;
  for ( i = (__int64 *)qword_180396668; i != &qword_180396668; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_1803966B0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180396680);
  if ( !dword_1803966A8 && (__int64 *)qword_180396668 == &qword_180396668 && !byte_1803966E0 && dword_1803966F0 >= 0 )
  {
    v3 = 1;
    byte_1803966E0 = 1;
    EventW = qword_1803966D8;
    if ( qword_1803966D8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803966D8;
    qword_1803966D8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803966D8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180396680);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Taskbar::g_TaskbarSettingsSingleton[2])(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
    byte_18039667A = 0;
    dword_1803966F0 = -2147418113;
    if ( qword_1803966E8 )
    {
      CoDecrementMTAUsage(qword_1803966E8);
      qword_1803966E8 = 0LL;
    }
    byte_1803966E0 = 0;
    if ( qword_1803966D8 )
      SetEvent(qword_1803966D8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
