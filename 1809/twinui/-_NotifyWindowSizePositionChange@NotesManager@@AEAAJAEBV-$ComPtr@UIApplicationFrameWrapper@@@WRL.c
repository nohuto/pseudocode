/*
 * XREFs of ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802DEF60
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1802C4FB0 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802DD770 (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x18011113C (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802D91A4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802DC630 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802E00F0 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_NotifyWindowSizePositionChange(RTL_SRWLOCK *this, __int64 *a2)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 *Ptr; // rsi
  __int64 *v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rax
  HWND v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // r14d
  int ViewSizeAndPosition; // eax
  struct tagSIZE *v16; // rdx
  int v18; // eax
  __int64 v19; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v20; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  __int64 *v22; // [rsp+80h] [rbp+38h] BYREF
  struct tagSIZE v23; // [rsp+88h] [rbp+40h] BYREF
  struct tagPOINT v24; // [rsp+90h] [rbp+48h] BYREF
  __int64 *v25; // [rsp+98h] [rbp+50h] BYREF

  v4 = this + 41;
  AcquireSRWLockShared(this + 41);
  v25 = (__int64 *)&v22;
  v22 = (__int64 *)*a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
  Ptr = (__int64 *)this[44].Ptr;
  v6 = (__int64 *)this[43].Ptr;
  v7 = (__int64)v22;
  v25 = v22;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
  while ( v6 != Ptr && v7 != *(_QWORD *)(*v6 + 32) )
    v6 += 2;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = (__int64)v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v6 == this[44].Ptr )
  {
    v9 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFC9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
LABEL_25:
    if ( v4 )
      ReleaseSRWLockShared(v4);
    return v9;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v19,
    v6);
  v10 = anonymous_namespace_::WindowFromViewWrapper(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v19 + 24));
  v11 = (HWND)v10;
  if ( !v10 )
  {
    v9 = -2147023728;
    v12 = 2147943568LL;
    v13 = 4046LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v12);
    goto LABEL_23;
  }
  v14 = ~(_DWORD)v10;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition((__int64)&v19, &v23, &v24);
  v9 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v12 = (unsigned int)ViewSizeAndPosition;
    v13 = 4053LL;
    goto LABEL_15;
  }
  v16 = (struct tagSIZE *)v19;
  if ( !*(_DWORD *)(v19 + 48) && !*(_DWORD *)(v19 + 52) && !*(_DWORD *)(v19 + 40) && !*(_DWORD *)(v19 + 44)
    || v24 == *(_QWORD *)(v19 + 48) && v23 == *(_QWORD *)(v19 + 40) )
  {
    v9 = 0;
LABEL_23:
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    goto LABEL_25;
  }
  *(struct tagPOINT *)(v19 + 48) = v24;
  v16[5] = v23;
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v18 = NotesManager::_SendPositionChangingInfo((NotesManager *)this, v11, v14);
  v9 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFE9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v18);
    return v9;
  }
  return 0LL;
}
