/*
 * XREFs of ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FA7A8
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802E07E0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C7B58 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCC04 (--1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E4380 (-StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802E8680 (-Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_FocusOnNextView(RTL_SRWLOCK *a1, _QWORD *a2)
{
  char *Ptr; // rax
  unsigned __int64 v5; // rcx
  unsigned int LastError; // ebx
  unsigned __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 v15; // [rsp+28h] [rbp-E0h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-D8h] BYREF
  HWND hWnd_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-B8h]
  _QWORD v20[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v18 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"FocusOnNextView");
  v20[0] = &NotesManagerTraceLogging::FocusOnNextView::`vftable';
  NotesManagerTraceLogging::FocusOnNextView::StartActivity((NotesManagerTraceLogging::FocusOnNextView *)v20);
  *(_OWORD *)hWnd_8 = 0LL;
  v19 = a1 + 43;
  AcquireSRWLockShared(a1 + 43);
  Ptr = (char *)a1[45].Ptr;
  v5 = ((char *)a1[46].Ptr - (char *)Ptr) >> 4;
  if ( v5 > 2 )
  {
    v7 = 1LL;
    v8 = Ptr + 16;
    v9 = 16LL;
    while ( *a2 != *v8 )
    {
      ++v7;
      v8 += 2;
      if ( v7 >= v5 )
        goto LABEL_13;
    }
    if ( v7 != v5 - 1 )
      v9 = 16 * (v7 + 1);
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)hWnd_8, (__int64 *)((char *)a1[45].Ptr + v9));
LABEL_13:
    if ( a1 != (RTL_SRWLOCK *)-344LL )
      ReleaseSRWLockShared(a1 + 43);
    if ( !hWnd_8[0] )
    {
      LastError = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D6,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_26;
    }
    v15 = 0LL;
    v10 = *((_QWORD *)hWnd_8[0] + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v15);
    LastError = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &hWnd);
      LastError = v11;
      if ( v11 >= 0 )
      {
        if ( SetForegroundWindow(hWnd) )
        {
          NotesManagerTraceLogging::FocusOnNextView::Stop((NotesManagerTraceLogging::FocusOnNextView *)v20, hWnd);
          LastError = 0;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x18DE,
                        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v13);
        }
        goto LABEL_25;
      }
      v12 = 6365LL;
    }
    else
    {
      v12 = 6362LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    goto LABEL_26;
  }
  NotesManagerTraceLogging::FocusOnNextView::Stop((NotesManagerTraceLogging::FocusOnNextView *)v20, 0LL);
  if ( a1 != (RTL_SRWLOCK *)-344LL )
    ReleaseSRWLockShared(a1 + 43);
  LastError = 0;
LABEL_26:
  if ( hWnd_8[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)hWnd_8[1]);
  NotesManagerTraceLogging::FocusOnNextView::~FocusOnNextView((NotesManagerTraceLogging::FocusOnNextView *)v20);
  return LastError;
}
