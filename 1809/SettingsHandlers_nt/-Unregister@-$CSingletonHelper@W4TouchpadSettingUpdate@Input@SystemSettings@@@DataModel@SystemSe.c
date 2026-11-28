/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B963C
 * Callers:
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x1801B84EC (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x1801B9FA8 (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ @ 0x1801BBA28 (--1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ @ 0x1801BBAC4 (--1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x1801BBB60 (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 *     ??_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBBF0 (--_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBCA0 (--_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBD50 (--_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBE00 (--_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBEB0 (--_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBF60 (--_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BC050 (--_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BC140 (--_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BC1F0 (--_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BC2A0 (--_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BC350 (--_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ @ 0x1801BF214 (--1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x1801C002C (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180096788 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rsi
  HANDLE EventW; // rbx
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+70h] [rbp+18h] BYREF

  v10 = a2;
  v9 = a1;
  if ( !byte_1803E5A3A && qword_1803E5A20 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803E5A20, (LPDWORD)&v9);
  v3 = 0;
  EnterCriticalSection(&stru_1803E5A70);
  v11 = &stru_1803E5A70;
  for ( i = (__int64 *)qword_1803E5A28; i != &qword_1803E5A28; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v9 = (_RTL_CRITICAL_SECTION *)&a2[3];
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v9);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  EnterCriticalSection(&stru_1803E5A40);
  v9 = &stru_1803E5A40;
  if ( !dword_1803E5A68 && (__int64 *)qword_1803E5A28 == &qword_1803E5A28 && !byte_1803E5AA0 && dword_1803E5AB0 >= 0 )
  {
    v3 = 1;
    byte_1803E5AA0 = 1;
    EventW = qword_1803E5A98;
    if ( qword_1803E5A98 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803E5A98;
    qword_1803E5A98 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803E5A98 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Input::g_InputTouchPadSingleton + 16))(&SystemSettings::Input::g_InputTouchPadSingleton);
    byte_1803E5A3A = 0;
    dword_1803E5AB0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803E5AA8);
    byte_1803E5AA0 = 0;
    if ( qword_1803E5A98 )
      SetEvent(qword_1803E5A98);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
