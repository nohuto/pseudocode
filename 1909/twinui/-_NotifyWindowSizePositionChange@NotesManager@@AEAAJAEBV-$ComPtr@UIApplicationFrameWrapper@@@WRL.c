/*
 * XREFs of ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802FE444
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1800AECB0 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802FCC98 (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F8734 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802FBB5C (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802FF780 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_NotifyWindowSizePositionChange(RTL_SRWLOCK *this, __int64 *a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 *Ptr; // rdi
  __int64 *v6; // r14
  __int64 v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // rax
  HWND v10; // rsi
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // r14d
  int ViewSizeAndPosition; // eax
  struct tagSIZE *v15; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v20; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  __int64 *v22; // [rsp+80h] [rbp+38h] BYREF
  struct tagSIZE v23; // [rsp+88h] [rbp+40h] BYREF
  __int64 *v24; // [rsp+90h] [rbp+48h] BYREF
  struct tagPOINT v25; // [rsp+98h] [rbp+50h] BYREF

  v4 = this + 43;
  AcquireSRWLockShared(this + 43);
  v24 = (__int64 *)&v22;
  v22 = (__int64 *)*a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
  Ptr = (__int64 *)this[46].Ptr;
  v6 = (__int64 *)this[45].Ptr;
  v7 = (__int64)v22;
  v24 = v22;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
  while ( v6 != Ptr && v7 != *(_QWORD *)(*v6 + 32) )
    v6 += 2;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  if ( v6 == this[46].Ptr )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114A,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
LABEL_21:
    if ( v4 )
      ReleaseSRWLockShared(v4);
    return v8;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v19,
    v6);
  v9 = anonymous_namespace_::WindowFromViewWrapper(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v19 + 24));
  v10 = (HWND)v9;
  if ( !v9 )
  {
    v8 = -2147023728;
    v11 = 2147943568LL;
    v12 = 4431LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v11);
    goto LABEL_19;
  }
  v13 = ~(_DWORD)v9;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition((__int64)&v19, &v23, &v25);
  v8 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v11 = (unsigned int)ViewSizeAndPosition;
    v12 = 4438LL;
    goto LABEL_11;
  }
  v15 = (struct tagSIZE *)v19;
  if ( !*(_DWORD *)(v19 + 48) && !*(_DWORD *)(v19 + 52) && !*(_DWORD *)(v19 + 40) && !*(_DWORD *)(v19 + 44)
    || v25 == *(_QWORD *)(v19 + 48) && v23 == *(_QWORD *)(v19 + 40) )
  {
    v8 = 0;
LABEL_19:
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    goto LABEL_21;
  }
  *(struct tagPOINT *)(v19 + 48) = v25;
  v15[5] = v23;
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v17 = NotesManager::_SendPositionChangingInfo((NotesManager *)this, v10, v13);
  v18 = v17;
  if ( v17 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x116A,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
