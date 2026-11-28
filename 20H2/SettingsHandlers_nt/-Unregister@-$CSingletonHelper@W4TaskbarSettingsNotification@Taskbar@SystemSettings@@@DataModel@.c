/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180183354
 * Callers:
 *     ??_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18017F210 (--_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180180270 (--_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarFeeds@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801804C0 (--_GTaskbarFeeds@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180180C10 (--_GTaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180180E60 (--_GTaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180181080 (--_ETaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801812E0 (--_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180181C70 (--_GTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180181F40 (--_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180182150 (--_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801824C0 (--_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180182B10 (--_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180183270 (--_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
  if ( !byte_18039B7AA && qword_18039B790 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039B790, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18039B7E0);
  v10 = &stru_18039B7E0;
  for ( i = (__int64 *)qword_18039B798; i != &qword_18039B798; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18039B7E0);
  v10 = 0LL;
  EnterCriticalSection(&stru_18039B7B0);
  if ( !dword_18039B7D8 && (__int64 *)qword_18039B798 == &qword_18039B798 && !byte_18039B810 && dword_18039B820 >= 0 )
  {
    v3 = 1;
    byte_18039B810 = 1;
    EventW = qword_18039B808;
    if ( qword_18039B808 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18039B808;
    qword_18039B808 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18039B808 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18039B7B0);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::Taskbar::g_TaskbarSettingsSingleton + 16LL))(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
    byte_18039B7AA = 0;
    dword_18039B820 = -2147418113;
    if ( qword_18039B818 )
    {
      CoDecrementMTAUsage(qword_18039B818);
      qword_18039B818 = 0LL;
    }
    byte_18039B810 = 0;
    if ( qword_18039B808 )
      SetEvent(qword_18039B808);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
