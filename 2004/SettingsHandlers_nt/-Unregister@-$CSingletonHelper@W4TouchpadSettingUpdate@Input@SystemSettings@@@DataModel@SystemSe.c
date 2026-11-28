/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180152DE0
 * Callers:
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x180152098 (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x180153DE0 (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180154E30 (--_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801550D0 (--_GCInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180155700 (--_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180155C80 (--_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180155EC0 (--_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180156030 (--_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801561B0 (--_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180156350 (--_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180156560 (--_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180156790 (--_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180156930 (--_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180156AD0 (--_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180156C70 (--_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x180156E60 (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 *     ??_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180158500 (--_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x180159660 (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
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
  if ( !byte_180395E5A && qword_180395E40 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180395E40, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180395E90);
  v10 = &stru_180395E90;
  for ( i = (__int64 *)qword_180395E48; i != &qword_180395E48; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180395E90);
  v10 = 0LL;
  EnterCriticalSection(&stru_180395E60);
  if ( !dword_180395E88 && (__int64 *)qword_180395E48 == &qword_180395E48 && !byte_180395EC0 && dword_180395ED0 >= 0 )
  {
    v3 = 1;
    byte_180395EC0 = 1;
    EventW = qword_180395EB8;
    if ( qword_180395EB8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180395EB8;
    qword_180395EB8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180395EB8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180395E60);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Input::g_InputTouchPadSingleton[2])(&SystemSettings::Input::g_InputTouchPadSingleton);
    byte_180395E5A = 0;
    dword_180395ED0 = -2147418113;
    if ( qword_180395EC8 )
    {
      CoDecrementMTAUsage(qword_180395EC8);
      qword_180395EC8 = 0LL;
    }
    byte_180395EC0 = 0;
    if ( qword_180395EB8 )
      SetEvent(qword_180395EB8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
