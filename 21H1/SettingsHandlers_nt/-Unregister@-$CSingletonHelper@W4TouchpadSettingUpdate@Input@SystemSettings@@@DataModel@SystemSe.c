/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180151190
 * Callers:
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x180150448 (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x180152190 (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801531E0 (--_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801535D0 (--_GCInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180153C00 (--_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180154180 (--_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801543C0 (--_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180154530 (--_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801546B0 (--_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180154850 (--_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180154A60 (--_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180154C90 (--_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180154E30 (--_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180154FD0 (--_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180155170 (--_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x180155360 (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 *     ??_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180156CC0 (--_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x180157E20 (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Unregister(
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
  if ( !byte_180394E1A && qword_180394E00 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180394E00, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180394E50);
  v10 = &stru_180394E50;
  for ( i = (__int64 *)qword_180394E08; i != &qword_180394E08; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180394E50);
  v10 = 0LL;
  EnterCriticalSection(&stru_180394E20);
  if ( !dword_180394E48 && (__int64 *)qword_180394E08 == &qword_180394E08 && !byte_180394E80 && dword_180394E90 >= 0 )
  {
    v3 = 1;
    byte_180394E80 = 1;
    EventW = qword_180394E78;
    if ( qword_180394E78 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180394E78;
    qword_180394E78 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180394E78 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180394E20);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Input::g_InputTouchPadSingleton[2])(&SystemSettings::Input::g_InputTouchPadSingleton);
    byte_180394E1A = 0;
    dword_180394E90 = -2147418113;
    if ( qword_180394E88 )
    {
      CoDecrementMTAUsage(qword_180394E88);
      qword_180394E88 = 0LL;
    }
    byte_180394E80 = 0;
    if ( qword_180394E78 )
      SetEvent(qword_180394E78);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
